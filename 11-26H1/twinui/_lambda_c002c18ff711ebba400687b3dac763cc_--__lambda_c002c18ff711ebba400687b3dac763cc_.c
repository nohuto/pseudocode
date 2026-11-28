/*
 * XREFs of _lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_ @ 0x1802665AC
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18026C730 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Delete_this @ 0x18026DD70 (std--_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows--Fo_ea_18026DD70.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$5 @ 0x1803C5984 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F0AC (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1 + 5);
  v2 = (std::_Ref_count_base *)a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[2];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
