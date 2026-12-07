/*
 * XREFs of KiSrcuNotifyGracePeriodStarted
 * Callers:
 *     KiSrcuReportQuiescent
 *     KiSrcuStartGracePeriod
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSrcuNotifyWorkerAcquire
 *     KiSrcuNotifyWorkerSelectAndQueue
 */

void __fastcall KiSrcuNotifyGracePeriodStarted(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v5; // cl
  __int64 v6; // rdi
  _KDPC *v7; // rsi
  _KDPC *v8; // r14

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v5 = KeGetCurrentIrql();
    if ( v5 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v5, a2);
    }
  }
  if ( v2 )
  {
    v6 = (v2 - *(_QWORD *)(a1 + 32)) >> 6;
    v7 = (_KDPC *)(80LL * ((unsigned int)v6 / *(_DWORD *)(a1 + 156)) + *(_QWORD *)(a1 + 160));
    if ( KiSrcuNotifyWorkerAcquire(v7, 1, 1 << (v6 - v7[1].Type)) )
    {
      KiSrcuNotifyWorkerSelectAndQueue((ULONG_PTR)v7, 0LL);
    }
  }
  else if ( *(_DWORD *)(a1 + 152) )
  {
    do
    {
      v8 = (_KDPC *)(*(_QWORD *)(a1 + 160) + 80 * v2);
      if ( KiSrcuNotifyWorkerAcquire(v8, 1, (1 << *(_DWORD *)(a1 + 156)) - 1) )
      {
        KiSrcuNotifyWorkerSelectAndQueue((ULONG_PTR)v8, 0LL);
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *(_DWORD *)(a1 + 152) );
  }
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(CurrentIrql);
  }
}
