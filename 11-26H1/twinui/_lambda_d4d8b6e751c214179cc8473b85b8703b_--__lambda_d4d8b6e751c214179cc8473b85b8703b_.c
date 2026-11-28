/*
 * XREFs of _lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_ @ 0x1802665E8
 * Callers:
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x18026C400 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInsp.c)
 *     std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet___::_Delete_this @ 0x18026DDB0 (std--_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows--Fo_ea_18026DDB0.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$6 @ 0x1803C593C (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F0AC (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1 + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 7);
  v2 = (std::_Ref_count_base *)a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[2];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
