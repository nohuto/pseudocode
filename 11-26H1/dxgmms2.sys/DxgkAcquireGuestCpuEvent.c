/*
 * XREFs of DxgkAcquireGuestCpuEvent
 * Callers:
 *     VidSchCreateSyncObject
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 DxgkAcquireGuestCpuEvent()
{
  return DxgCoreInterface[93]();
}
