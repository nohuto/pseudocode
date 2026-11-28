/*
 * XREFs of ??_GCLayoutManager@@EEAAPEAXI@Z @ 0x180106190
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@U?$ChainInterfaces@UIInternalImmersiveLayout@@UIImmersiveLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveLayoutSyncRegistration@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180076CB0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VCWRLObjectWit.c)
 * Callees:
 *     ??1CLayoutManager@@EEAA@XZ @ 0x18010646C (--1CLayoutManager@@EEAA@XZ.c)
 */

CLayoutManager *__fastcall CLayoutManager::`scalar deleting destructor'(CLayoutManager *this, char a2)
{
  CLayoutManager::~CLayoutManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
