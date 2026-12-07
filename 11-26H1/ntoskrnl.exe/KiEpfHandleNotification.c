/*
 * XREFs of KiEpfHandleNotification
 * Callers:
 *     KiVirtualizationExceptionDispatchTrap
 * Callees:
 *     KiEpfDrainCompletionQueue
 *     KiEpfStart
 */

void __fastcall KiEpfHandleNotification(unsigned __int64 a1)
{
  KiEpfDrainCompletionQueue();
  KiEpfStart(a1);
}
