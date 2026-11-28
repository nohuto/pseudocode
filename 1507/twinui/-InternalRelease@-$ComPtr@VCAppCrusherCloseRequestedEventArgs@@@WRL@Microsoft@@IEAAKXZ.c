/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C3AC
 * Callers:
 *     _lambda_aaed1f22cbf070bbfe310c4c7db79065_::operator() @ 0x18000C1A0 (_lambda_aaed1f22cbf070bbfe310c4c7db79065_--operator().c)
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@@Z @ 0x18000C318 (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICloseRequestedArgsPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000C3D0 (-Release@-$RuntimeClass@U-$InterfaceList@UICloseRequestedArgsPrivate@@U-$InterfaceList@VFtmBase@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(
        CAppCrusherCloseRequestedEventArgs **a1)
{
  CAppCrusherCloseRequestedEventArgs *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICloseRequestedArgsPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
