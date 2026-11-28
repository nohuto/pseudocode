/*
 * XREFs of CancelParentWaitWake @ 0x14000A050
 * Callers:
 *     PrepareParentFDOForRemove @ 0x140009DD4 (PrepareParentFDOForRemove.c)
 *     HandleFdoStop @ 0x14001389C (HandleFdoStop.c)
 * Callees:
 *     CancelParentWaitWakeArg @ 0x1400098FC (CancelParentWaitWakeArg.c)
 */

void __fastcall CancelParentWaitWake(__int64 a1)
{
  CancelParentWaitWakeArg(a1, _InterlockedExchange((volatile __int32 *)(a1 + 392), 1));
}
