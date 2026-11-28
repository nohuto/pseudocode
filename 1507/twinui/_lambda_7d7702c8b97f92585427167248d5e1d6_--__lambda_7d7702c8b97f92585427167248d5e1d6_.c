/*
 * XREFs of _lambda_7d7702c8b97f92585427167248d5e1d6_::__lambda_7d7702c8b97f92585427167248d5e1d6_ @ 0x1801BD0C0
 * Callers:
 *     __lambda_97dac79e72495e24c09f3bd21abee402_::operator()_::_1_::dtor$8 @ 0x180164E98 (__lambda_97dac79e72495e24c09f3bd21abee402_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIRetailDemoHost@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CEEC0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800CEEC0.c)
 */

__int64 __fastcall lambda_7d7702c8b97f92585427167248d5e1d6_::__lambda_7d7702c8b97f92585427167248d5e1d6_(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
