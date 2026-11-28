/*
 * XREFs of ??R?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@QEBAXPEAVDisplayMonitorInfoSyncComponent@@@Z @ 0x1802D0D30
 * Callers:
 *     ??1?$unique_ptr@VDisplayMonitorInfoSyncComponent@@U?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@@std@@QEAA@XZ @ 0x1802D0C88 (--1-$unique_ptr@VDisplayMonitorInfoSyncComponent@@U-$default_delete@VDisplayMonitorInfoSyncCompo.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802D1940 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DisplayMonitorInfoSyncComponent@@QEAA@XZ @ 0x1802D0CC4 (--1DisplayMonitorInfoSyncComponent@@QEAA@XZ.c)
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
