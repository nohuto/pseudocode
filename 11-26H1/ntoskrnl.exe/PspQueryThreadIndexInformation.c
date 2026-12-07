/*
 * XREFs of PspQueryThreadIndexInformation
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall PspQueryThreadIndexInformation(struct _KTHREAD *a1, _DWORD *a2, _DWORD *a3)
{
  _KPROCESS *Process; // rsi
  signed __int64 v8; // rbx
  PVOID Pool2; // rax
  _DWORD *NormalContext; // rcx
  PSLIST_ENTRY v11; // rax
  _DWORD *v12; // rax
  signed __int32 v13[18]; // [rsp+0h] [rbp-48h] BYREF

  if ( KeGetCurrentThread() != a1 )
  {
    return 3221225506LL;
  }
  Process = a1->Process;
  v8 = Process[4].Padding[4];
  if ( !v8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'iTsP');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&Process[4].Padding[4], (signed __int64)Pool2, 0LL);
    if ( v8 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      v8 = (signed __int64)Pool2;
    }
  }
  NormalContext = a1[1].SchedulerApc.NormalContext;
  if ( !NormalContext )
  {
    v11 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v8);
    NormalContext = v11;
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v11[1].Next + 1);
LABEL_14:
      a1[1].SchedulerApc.NormalContext = NormalContext;
      goto LABEL_15;
    }
    v12 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'iTsP');
    NormalContext = v12;
    if ( v12 )
    {
      v12[5] = 1;
      v12[4] = _InterlockedIncrement((volatile signed __int32 *)(v8 + 16));
      _InterlockedOr(v13, 0);
      goto LABEL_14;
    }
    return 3221225626LL;
  }
LABEL_15:
  *a2 = NormalContext[4];
  *a3 = NormalContext[5];
  return 0LL;
}
