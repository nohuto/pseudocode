/*
 * XREFs of ?DwmSyncLPCAllowed@@YAJXZ
 * Callers:
 *     DwmSyncCaptureSurfaceBits
 *     DwmSyncDesktopSwitch
 *     DwmSyncFlushForceRenderAndWaitForBatch
 *     DwmSyncFlushWindowChanges
 *     DwmSyncGetCompositionAttribute
 *     DwmSyncGetTitleBarInfo
 *     DwmSyncHitTestQuery
 *     DwmSyncMagnUpdateWindowSharedTextures
 *     DwmSyncNotifyMinimizing
 *     DwmSyncSignalGhost
 * Callees:
 *     <none>
 */

__int64 DwmSyncLPCAllowed(void)
{
  return (unsigned __int8)UserIsInVideoPnpCallout() != 0 ? 0xC0000001 : 0;
}
