/*
 * XREFs of ??_GCPackageInstallStateStore@@EEAAPEAXI@Z @ 0x1800C2250
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPackageInstallStateStore@@U?$InterfaceList@UIWindowsStoreInstallProgress@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C21A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPackageInstallStateStore@@U-$InterfaceList@UIWindowsS.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPackageInstallStateStore *__fastcall CPackageInstallStateStore::`scalar deleting destructor'(
        CPackageInstallStateStore *this,
        char a2)
{
  *(_QWORD *)this = &CPackageInstallStateStore::`vftable'{for `IPackageInstallStateStore'};
  *((_QWORD *)this + 1) = &CPackageInstallStateStore::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWindowsStoreInstallProgress,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
