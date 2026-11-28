/*
 * XREFs of ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x1801362B0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRunningShareUI@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EDBE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRunningShareUI@@U-$InterfaceList@VFtmBase@WRL@Microso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ErrorToastInfo@@QEAA@XZ @ 0x180136308 (--1ErrorToastInfo@@QEAA@XZ.c)
 */

CRunningShareUI *__fastcall CRunningShareUI::`scalar deleting destructor'(CRunningShareUI *this, char a2)
{
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 168));
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 48));
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
