/*
 * XREFs of HIDSM_WaitingForWaitWake @ 0x1C0013BF0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCancelWaitWakeIrp @ 0x1C0012078 (HidpFdoCancelWaitWakeIrp.c)
 */

__int64 __fastcall HIDSM_WaitingForWaitWake(__int64 a1)
{
  HidpFdoCancelWaitWakeIrp(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
