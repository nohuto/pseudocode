/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILaunchTargetMonitor@@UIServiceProvider@@VCWRLObjectWithGITSite@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18004F370
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILaunchTargetMonitor@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@VCWRLObjectWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800440D0 (-Release@-$RuntimeClass@U-$InterfaceList@UILaunchTargetMonitor@@U-$InterfaceList@UIServiceProvid.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180036C88 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithGITSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  a1[13] = -1073741823;
  v3 = (char)a2;
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CWRLObjectWithGITSite *)(a1 + 4), a2);
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
