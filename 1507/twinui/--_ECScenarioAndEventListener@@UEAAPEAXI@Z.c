/*
 * XREFs of ??_ECScenarioAndEventListener@@UEAAPEAXI@Z @ 0x18012A6C0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A800 (-Release@-$RuntimeClass@U-$InterfaceList@UIScenarioAndEventListener@@U-$InterfaceList@VFtmBase@W.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CScenarioAndEventListener *__fastcall CScenarioAndEventListener::`vector deleting destructor'(
        CScenarioAndEventListener *this,
        char a2)
{
  CAgileObjectContainer *v4; // rcx

  v4 = (CAgileObjectContainer *)*((_QWORD *)this + 14);
  if ( v4 )
  {
    *((_QWORD *)this + 14) = 0LL;
    CAgileObjectContainer::Release(v4);
  }
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
