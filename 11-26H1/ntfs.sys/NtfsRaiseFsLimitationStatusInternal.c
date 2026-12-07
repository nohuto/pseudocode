/*
 * XREFs of NtfsRaiseFsLimitationStatusInternal
 * Callers:
 *     NtfsAddToAttributeList
 *     NtfsExtendBitmap
 *     NtfsMapAttributeValue
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 *     NtOfsSetLength
 *     SplitFileRecord
 * Callees:
 *     NtfsRaiseStatusInternal
 */

void __fastcall __noreturn NtfsRaiseFsLimitationStatusInternal(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7)
{
  int v11; // eax
  void *v12; // rcx
  char *PoolWithTag; // rax
  char *v14; // rbx
  _OWORD *v15; // rax
  _OWORD *v16; // rax
  LPCGUID ActivityIdThread; // rax
  _OWORD v18[3]; // [rsp+38h] [rbp-30h] BYREF

  v11 = *(_DWORD *)(a2 + 24);
  if ( (v11 >= 0 || v11 == -1073740761) && *(_QWORD *)(a2 + 104) && a3 )
  {
    memset(v18, 0, 24);
    v12 = *(void **)(a2 + 488);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
      *(_QWORD *)(a2 + 488) = 0LL;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0x28uLL, 'NFtN');
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)PoolWithTag = 0LL;
      *((_OWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      v15 = *(_OWORD **)(a2 + 120);
      if ( v15 )
      {
        *(_OWORD *)((char *)v18 + 8) = *v15;
        v16 = (_OWORD *)((char *)v18 + 8);
      }
      else
      {
        ActivityIdThread = IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          *(GUID *)((char *)v18 + 8) = *ActivityIdThread;
          v16 = (_OWORD *)((char *)v18 + 8);
        }
        else
        {
          v16 = 0LL;
        }
      }
      if ( v16 )
      {
        *(_OWORD *)(v14 + 8) = *v16;
      }
      *(_DWORD *)v14 = 2;
      *((_DWORD *)v14 + 1) = a1;
      *((_QWORD *)v14 + 3) = *(_QWORD *)(a3 + 8);
      *((_QWORD *)v14 + 4) = a4;
      *(_QWORD *)(a2 + 488) = v14;
      v14 = 0LL;
    }
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
  }
  NtfsRaiseStatusInternal(a2, -1073740761, 0, a3, a5);
}
