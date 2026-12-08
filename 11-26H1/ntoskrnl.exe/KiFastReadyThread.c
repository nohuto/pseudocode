/*
 * XREFs of KiFastReadyThread
 * Callers:
 *     KeReadyThread
 *     KiInSwapKernelStacks
 * Callees:
 *     EtwTraceReadyThread
 *     KeYieldProcessorEx
 *     KiCheckForThreadDispatch
 *     KiDeferredReadyThread
 *     KiEnterDeferredReadyState
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KiFastReadyThread(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KTHREAD *v4; // rdx
  _KSCHEDULING_GROUP_POLICY v5; // [rsp+30h] [rbp+8h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    EtwTraceReadyThread(a1, *(_BYTE *)(a1 + 566), *(_BYTE *)(a1 + 567), 0);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v5.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v5);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  KiEnterDeferredReadyState(a1);
  *(_QWORD *)(a1 + 64) = 0LL;
  KiDeferredReadyThread(CurrentPrcb, a1, 0LL);
  LOBYTE(v4) = CurrentIrql;
  KiCheckForThreadDispatch((__int64)CurrentPrcb, v4);
}
