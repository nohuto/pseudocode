/*
 * XREFs of ??_G?$ShellPositionerCallback@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@UEAAPEAXI@Z @ 0x18007AFF0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007AF40 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_DWORD *__fastcall ShellPositionerHelpers::ShellPositionerCallback<_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 12);
  a1[9] = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 6);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
