/*
 * XREFs of ??_G?$CLambdaHandler@V_lambda_7d7702c8b97f92585427167248d5e1d6_@@@CCrashDetector@@UEAAPEAXI@Z @ 0x180011C10
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180011BC0 (-Release@-$CTSmartObj@PEAVCHandler@CCrashDetector@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Pol.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIRetailDemoHost@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CEEC0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800CEEC0.c)
 */

_QWORD *__fastcall CCrashDetector::CLambdaHandler<_lambda_7d7702c8b97f92585427167248d5e1d6_>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  if ( a1[1] )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  *a1 = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
