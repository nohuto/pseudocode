/*
 * XREFs of NdisMIdleNotificationComplete
 * Callers:
 *     <none>
 * Callees:
 *     NdisMIdleNotificationCompleteEx
 */

void NdisMIdleNotificationComplete(NDIS_HANDLE MiniportAdapterHandle)
{
  NdisMIdleNotificationCompleteEx((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 0);
}
