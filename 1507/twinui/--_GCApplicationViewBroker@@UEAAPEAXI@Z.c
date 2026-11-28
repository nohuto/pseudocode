/*
 * XREFs of ??_GCApplicationViewBroker@@UEAAPEAXI@Z @ 0x180075430
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075390 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewBroker@@VNil@Details@WRL@Microsoft@@@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CApplicationViewBroker *__fastcall CApplicationViewBroker::`scalar deleting destructor'(
        CApplicationViewBroker *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
