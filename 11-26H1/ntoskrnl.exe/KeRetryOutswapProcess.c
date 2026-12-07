/*
 * XREFs of KeRetryOutswapProcess
 * Callers:
 *     MiAskKeToOutswapProcess
 *     MmReleaseCommitForMemResetPages
 * Callees:
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

int __fastcall KeRetryOutswapProcess(volatile signed __int32 *a1)
{
  unsigned __int8 CurrentIrql; // di
  int v3; // esi
  signed __int64 v4; // rax
  signed __int64 *v5; // rbx
  signed __int64 v6; // rcx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe(a1);
  v3 = a1[66] & 7;
  if ( v3 == 1 )
  {
    _InterlockedXor(a1 + 66, 7u);
  }
  _InterlockedAnd(a1, 0xFFFFFF7F);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  LODWORD(v4) = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( v3 == 1 )
  {
    v5 = (signed __int64 *)(a1 + 30);
    _m_prefetchw(&KiProcessOutSwapListHead);
    v4 = KiProcessOutSwapListHead;
    do
    {
      *v5 = v4;
      v6 = v4;
      v4 = _InterlockedCompareExchange64(&KiProcessOutSwapListHead, (signed __int64)v5, v4);
    }
    while ( v4 != v6 );
    if ( !v4 )
    {
      LODWORD(v4) = KeSetEvent(&KiSwapEvent, 10, 0);
    }
  }
  return v4;
}
