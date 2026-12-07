/*
 * XREFs of EtwpApcPoolThunk
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     RtlpInterlockedPushEntrySList
 */

int __fastcall EtwpApcPoolThunk(_SLIST_ENTRY *a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  struct _KTHREAD *CurrentThread; // r12
  _SLIST_ENTRY *Next; // rsi
  int v10; // edx
  unsigned __int8 CurrentIrql; // bl
  __int64 v12; // r9
  signed __int64 *v13; // r8
  signed __int64 v14; // rdx
  signed __int64 v15; // rax
  unsigned __int64 v16; // rdx
  signed __int32 v18[8]; // [rsp+0h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  CurrentThread = KeGetCurrentThread();
  Next = a1[8].Next;
  *a2 = 0LL;
  _InterlockedOr(v18, 0);
  v10 = (int)Next->Next[20].Next;
  if ( !v10 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v10) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)&Next->Next + 2, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&Next->Next + 2);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&Next->Next + 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)&Next->Next + 1, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&Next->Next + 1, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  guard_dispatch_icall_no_overrides((__int64)Next, CurrentThread, a3, a4, a5);
  _InterlockedDecrement((volatile signed __int32 *)&Next[11]);
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)&Next[2], a1 + 7);
  v12 = *((_QWORD *)&Next->Next[85].Next[44].Next->Next + (__int64)Next->Next->Next);
  v13 = (signed __int64 *)(*(_QWORD *)v12 + *(_DWORD *)(v12 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v12 + 20)));
  _m_prefetchw(v13);
  while ( 1 )
  {
    while ( 1 )
    {
      v14 = *v13;
      if ( (*v13 & 1) != 0 )
      {
        break;
      }
      v15 = _InterlockedCompareExchange64(v13, v14 - 2, v14);
      if ( v14 == v15 )
      {
        return v15;
      }
    }
    if ( v14 != 1 )
    {
      break;
    }
    v13 = *(signed __int64 **)v12;
  }
  v16 = v14 & 0xFFFFFFFFFFFFFFFEuLL;
  v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)v16, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 == 1 )
  {
    LODWORD(v15) = KeSetEvent((PRKEVENT)(v16 + 8), 0, 0);
  }
  return v15;
}
