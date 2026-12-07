/*
 * XREFs of HvpBuildMapForMemoryBackedHive
 * Callers:
 *     HvHiveStartMemoryBacked
 * Callees:
 *     CmpClaimGlobalQuota
 *     HvpEnlistFreeCells
 *     HvpInitMap
 *     HvpPointMapEntriesToBuffer
 *     HvpValidateLoadedBin
 *     memmove
 *     RtlNumberOfSetBits
 *     SetFailureLocation
 */

__int64 __fastcall HvpBuildMapForMemoryBackedHive(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  int inited; // ebx
  char v10; // r15
  __int64 v11; // r14
  unsigned int v12; // r12d
  _DWORD *v13; // rsi
  int v14; // eax

  v5 = *(_QWORD *)(BugCheckParameter2 + 56);
  inited = HvpInitMap(BugCheckParameter2, a2);
  if ( inited >= 0 )
  {
    v10 = 0;
    if ( a4 )
    {
      memmove(
        *(void **)(BugCheckParameter2 + 96),
        *(const void **)(a4 + 8),
        (unsigned __int64)*(unsigned int *)(BugCheckParameter2 + 88) >> 3);
      *(_DWORD *)(BugCheckParameter2 + 104) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 88));
    }
    if ( a5 )
    {
      memmove(
        *(void **)(BugCheckParameter2 + 120),
        *(const void **)(a5 + 8),
        (unsigned __int64)*(unsigned int *)(BugCheckParameter2 + 112) >> 3);
      *(_DWORD *)(BugCheckParameter2 + 128) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
    }
    v11 = 0LL;
    v12 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL);
    while ( (unsigned int)v11 < v12 )
    {
      v13 = (_DWORD *)((unsigned int)v11 + a2);
      if ( !HvpValidateLoadedBin(v13, v11, v12) )
      {
        if ( (a3 & 0x20000) != 0 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
        {
          inited = -1073741492;
          SetFailureLocation(v5, 0, 4, -1073741492, 0);
          goto LABEL_20;
        }
        *v13 = 1852400232;
        v13[1] = v11;
        v10 = 1;
        *(_DWORD *)(a2 + v11 + 8) = 4096;
        *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
        SetFailureLocation(v5, 1, 4, 1073741833, 0);
      }
      if ( !CmpClaimGlobalQuota((unsigned int)v13[2]) )
      {
        inited = -1073741670;
        SetFailureLocation(v5, 0, 4, -1073741670, 16);
LABEL_20:
        *(_DWORD *)(v5 + 296) = v12;
        *(_DWORD *)(v5 + 300) = v11;
LABEL_21:
        *(_QWORD *)(v5 + 304) = v13;
        return (unsigned int)inited;
      }
      HvpPointMapEntriesToBuffer(BugCheckParameter2, (__int64)v13, v13[2], v11, 0, 0LL);
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 2) == 0 )
      {
        v14 = HvpEnlistFreeCells(BugCheckParameter2, (__int64)v13, v11, a3);
        if ( v14 == 1073741833 )
        {
          v10 = 1;
        }
        else if ( v14 < 0 )
        {
          inited = -1073741492;
          SetFailureLocation(v5, 0, 4, -1073741492, 32);
          *(_DWORD *)(v5 + 296) = v13[2];
          *(_DWORD *)(v5 + 300) = v13[1];
          goto LABEL_21;
        }
      }
      v11 = (unsigned int)(v13[2] + v11);
    }
    return v10 != 0 ? 0x40000009u : 0;
  }
  return (unsigned int)inited;
}
