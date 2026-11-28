/*
 * XREFs of ??_ECImmersiveSystemTile@@UEAAPEAXI@Z @ 0x180109870
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIImmersiveLauncherControl@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180109730 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIImmersiveLaunch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CImmersiveSystemTile *__fastcall CImmersiveSystemTile::`vector deleting destructor'(
        CImmersiveSystemTile *this,
        char a2)
{
  volatile int *v4; // rdx

  *(_QWORD *)this = &CImmersiveSystemTile::`vftable'{for `CWRLObjectWithSite'};
  *((_QWORD *)this + 2) = &CImmersiveSystemTile::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherControl,Microsoft::WRL::Details::Nil>,1,0>'};
  EventUnregister(qword_18072D040);
  qword_18072D040 = 0LL;
  dword_18072D020 = 0;
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 1, v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
