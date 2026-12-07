/*
 * XREFs of KeSuspendThread
 * Callers:
 *     PspInsertThread
 *     PspSuspendThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSuspendThread
 */

__int64 __fastcall KeSuspendThread(struct _KTHREAD *a1, _BYTE *a2, _DWORD *a3)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // r15
  volatile signed __int32 *p_Lock; // rbp
  __int64 v9; // rdx
  int v10; // r12d
  unsigned int v11; // edi

  if ( a2 )
  {
    if ( a1 == KeGetCurrentThread() )
    {
      return (unsigned int)-1073741811;
    }
    *a2 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  p_Lock = &a1->SuspendEvent.Header.Lock;
  KiAcquireKobjectLockSafe(&a1->SuspendEvent.Header.Lock);
  if ( a1->SuspendCount == 127 )
  {
    v11 = -1073741750;
    _InterlockedAnd(p_Lock, 0xFFFFFF7F);
    if ( CurrentIrql != 0xFF )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v9) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
      }
      __writecr8(CurrentIrql);
    }
  }
  else
  {
    v10 = a1->SuspendCount++;
    if ( !KiSuspendThread((__int64)a1, (__int64)CurrentPrcb, a2 != 0LL) )
    {
      --a1->SuspendCount;
    }
    if ( a2 )
    {
      *a2 = 1;
    }
    _InterlockedAnd(p_Lock, 0xFFFFFF7F);
    KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 0, CurrentIrql);
    if ( a3 )
    {
      *a3 = v10;
    }
    return 0;
  }
  return v11;
}
