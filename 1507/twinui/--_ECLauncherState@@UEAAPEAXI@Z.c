/*
 * XREFs of ??_ECLauncherState@@UEAAPEAXI@Z @ 0x180129C10
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILauncherState@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A3C0 (-Release@-$RuntimeClass@U-$InterfaceList@UILauncherState@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CLauncherState *__fastcall CLauncherState::`vector deleting destructor'(CLauncherState *this, char a2)
{
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((char *)this + 56);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
