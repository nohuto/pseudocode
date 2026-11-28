/*
 * XREFs of _lambda_11930e0ce811e1f9ae79fcf4668f88c0_::__lambda_11930e0ce811e1f9ae79fcf4668f88c0_ @ 0x1804F6248
 * Callers:
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_008c8373fb92ced9cfe75d740eef699c_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAA@XZ @ 0x1804F64A8 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_008c8373fb92ced9cfe75d740eef699c_@@$0A@@std@@V-$alloca.c)
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAA@XZ @ 0x1804F64DC (--1-$_Func_impl@U-$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V-$alloca.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1804F9BA0 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$6 @ 0x1804F9F62 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$6.c)
 *     ?ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1804F9FB0 (-ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectabl.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$11 @ 0x1804FA554 (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$11.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D8958 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_11930e0ce811e1f9ae79fcf4668f88c0_::__lambda_11930e0ce811e1f9ae79fcf4668f88c0_(__int64 a1)
{
  volatile int *v2; // rdx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)(a1 + 48));
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)(a1 + 40), v2);
  v3 = *(std::_Ref_count_base **)(a1 + 32);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
