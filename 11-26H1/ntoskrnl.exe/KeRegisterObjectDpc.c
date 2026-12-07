/*
 * XREFs of KeRegisterObjectDpc
 * Callers:
 *     ExQueueDpcEventWait
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWaitSatisfyOther
 */

char __fastcall KeRegisterObjectDpc(__int64 a1, ULONG_PTR a2, __int64 a3, char a4)
{
  unsigned __int8 CurrentIrql; // si
  char v9; // bp
  __int64 *v10; // rax

  *(_WORD *)(a3 + 16) = 1028;
  *(_QWORD *)(a3 + 24) = a2;
  *(_QWORD *)(a3 + 32) = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v9 = 0;
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  if ( *(int *)(a1 + 4) <= 0 || (KiWaitSatisfyOther(a1), v9 = 1, a4) )
  {
    v10 = *(__int64 **)(a1 + 16);
    if ( *v10 != a1 + 8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a3 = a1 + 8;
    *(_QWORD *)(a3 + 8) = v10;
    *v10 = a3;
    *(_QWORD *)(a1 + 16) = a3;
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    *(_BYTE *)(a3 + 17) = 5;
    KiInsertQueueDpc(a2, a1, a3, 0LL, 0);
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    KiExitDispatcher((__int64)KeGetCurrentPrcb(), 0LL, 1, 0, CurrentIrql);
  }
  return v9;
}
