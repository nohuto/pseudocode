/*
 * XREFs of _lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$5
 *     std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Delete_this
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1 + 5);
  v2 = (std::_Ref_count_base *)a1[4];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  v3 = (std::_Ref_count_base *)a1[2];
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
