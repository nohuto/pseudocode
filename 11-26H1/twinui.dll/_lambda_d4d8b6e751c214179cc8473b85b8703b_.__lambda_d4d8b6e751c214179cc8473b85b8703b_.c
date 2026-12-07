/*
 * XREFs of _lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_
 * Callers:
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$6
 *     std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet___::_Delete_this
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1 + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 7);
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
