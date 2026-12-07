/*
 * XREFs of ??R?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@QEBAXPEAVDisplayMonitorInfoSyncComponent@@@Z
 * Callers:
 *     ??1?$unique_ptr@VDisplayMonitorInfoSyncComponent@@U?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@@std@@QEAA@XZ
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z
 * Callees:
 *     ??1DisplayMonitorInfoSyncComponent@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<DisplayMonitorInfoSyncComponent>::operator()(
        __int64 a1,
        DisplayMonitorInfoSyncComponent *a2)
{
  if ( a2 )
  {
    DisplayMonitorInfoSyncComponent::~DisplayMonitorInfoSyncComponent(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x48);
  }
}
