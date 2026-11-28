/*
 * XREFs of _lambda_97dac79e72495e24c09f3bd21abee402_::__lambda_97dac79e72495e24c09f3bd21abee402_ @ 0x180015810
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_97dac79e72495e24c09f3bd21abee402_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180011B60 (--_E-$CTaskWrapper@V_lambda_97dac79e72495e24c09f3bd21abee402_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x180016CC0 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     _HostedApplicationExperienceManager::ActivateApplication_::_1_::dtor$9 @ 0x1801651C7 (_HostedApplicationExperienceManager--ActivateApplication_--_1_--dtor$9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIRetailDemoHost@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CEEC0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800CEEC0.c)
 */

void __fastcall lambda_97dac79e72495e24c09f3bd21abee402_::__lambda_97dac79e72495e24c09f3bd21abee402_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 8);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 7);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 6);
  v2 = (std::_Ref_count_base *)a1[5];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[3];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  if ( a1[1] )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
}
