/*
 * XREFs of ??_ECImmersiveLauncherWrapper@@UEAAPEAXI@Z @ 0x180128150
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveShellHookNotification@@UIImmersiveLayoutChanges@@UIServiceProvider@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIActiveZBandNotificationForMonitor@@UIImmersiveLauncherAppsAccentController@@UIImmersiveLauncherWrapper@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801285C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$01@WRL_ea_1801285C0.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CImmersiveLauncherWrapper *__fastcall CImmersiveLauncherWrapper::`vector deleting destructor'(
        CImmersiveLauncherWrapper *this,
        char a2)
{
  CAgileObjectContainer *v4; // rcx

  v4 = (CAgileObjectContainer *)*((_QWORD *)this + 13);
  if ( v4 )
  {
    *((_QWORD *)this + 13) = 0LL;
    CAgileObjectContainer::Release(v4);
  }
  *((_DWORD *)this + 23) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
