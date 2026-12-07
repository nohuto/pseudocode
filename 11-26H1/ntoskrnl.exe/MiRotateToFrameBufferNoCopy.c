/*
 * XREFs of MiRotateToFrameBufferNoCopy
 * Callers:
 *     MmRotatePhysicalView
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteRotateAndStopFaults
 *     MiDereferenceIoPages
 *     MiGetVadCacheAttribute
 *     MiIsPfn
 *     MiLegitimatePageForDriversToMap
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiObtainRotateProtectionRanges
 *     MiReadVadFlags
 *     MiReferenceIoPages
 *     MiRotateComplete
 *     MiSanitizePage
 */

__int64 __fastcall MiRotateToFrameBufferNoCopy(ULONG_PTR a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r15
  __int16 VadFlags; // ax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // r8
  __int64 *v10; // rsi
  unsigned int v11; // r12d
  unsigned __int64 *v12; // r14
  int v13; // edi
  __int64 v14; // rax
  int v15; // edi
  _QWORD *v16; // rdi
  __int64 v17; // rax
  int v18; // edx
  unsigned __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 result; // rax
  int VadCacheAttribute; // [rsp+40h] [rbp-30h]
  PVOID P[2]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v24; // [rsp+58h] [rbp-18h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+68h] [rbp-8h]

  CurrentThread = 0LL;
  v4 = a4 << 12;
  v24 = 0LL;
  if ( a4 << 12 > 0xFFFFFFFF )
  {
    return 3221225990LL;
  }
  P[1] = P;
  P[0] = P;
  VadFlags = MiReadVadFlags(a1);
  v7 = 0;
  VadCacheAttribute = MiGetVadCacheAttribute(VadFlags);
  v10 = (__int64 *)(v9 + 48);
  v11 = 0;
  v12 = (unsigned __int64 *)(v9 + 48);
  v13 = VadCacheAttribute;
  while ( v11 < v8 )
  {
    if ( MiIsPfn(*v12) )
    {
      result = MiLegitimatePageForDriversToMap(48 * *v12 - 0x220000000000LL);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      v14 = MiSanitizePage(*v12);
      v15 = MiReferenceIoPages(1, v14, 1LL, v13, 0LL, 0LL);
      if ( v15 < 0 )
      {
        goto LABEL_21;
      }
      v13 = VadCacheAttribute;
      ++v7;
    }
    v8 = a4;
    ++v11;
    ++v12;
  }
  v15 = MiObtainRotateProtectionRanges(a1, a2, v4 + a2 - 1, (__int64)P);
  if ( v15 < 0 )
  {
LABEL_21:
    while ( v7 )
    {
      if ( !MiIsPfn(*v10) )
      {
        MiDereferenceIoPages(1, *v10, 1uLL);
        --v7;
      }
      ++v10;
    }
    return (unsigned int)v15;
  }
  *((_QWORD *)&v24 + 1) = a1;
  CurrentThread = KeGetCurrentThread();
  MiDeleteRotateAndStopFaults(a2, v4 + a2 - 1, &v24);
  while ( 1 )
  {
    v16 = P[0];
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P || (v17 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
    {
      __fastfail(3u);
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v17 + 8) = P;
    v18 = -2147483632;
    v19 = v16[2];
    v20 = (v16[3] - v19) >> 12;
    if ( (v16[4] & 7) != 1 )
    {
      v18 = 16;
    }
    MiMapLockedPagesInUserSpaceHelper(v19, v10, 0LL, VadCacheAttribute, v20, a1, v18);
    ExFreePoolWithTag(v16, 0);
    v10 += v20;
  }
  MiRotateComplete((unsigned __int64 *)&v24);
  return 0LL;
}
