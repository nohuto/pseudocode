/*
 * XREFs of HIDSM_WaitingForWaitWake @ 0x180015C00
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCancelWaitWakeIrp @ 0x180015C24 (HidpFdoCancelWaitWakeIrp.c)
 */

__int64 __fastcall HIDSM_WaitingForWaitWake(__int64 a1)
{
  HidpFdoCancelWaitWakeIrp(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
