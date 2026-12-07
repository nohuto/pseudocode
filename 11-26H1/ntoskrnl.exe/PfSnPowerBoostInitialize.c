/*
 * XREFs of PfSnPowerBoostInitialize
 * Callers:
 *     PfSnAsyncContextInitialize
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeTimer
 */

void __fastcall PfSnPowerBoostInitialize(char *DeferredContext)
{
  *(_QWORD *)DeferredContext = 0LL;
  *((_QWORD *)DeferredContext + 19) = PfSnPowerBoostWorker;
  *((_QWORD *)DeferredContext + 20) = DeferredContext;
  *((_QWORD *)DeferredContext + 17) = 0LL;
  KeInitializeTimer((PKTIMER)(DeferredContext + 8));
  KeInitializeDpc((PRKDPC)(DeferredContext + 72), (PKDEFERRED_ROUTINE)PfSnPowerBoostDpc, DeferredContext);
}
