/*
 * XREFs of ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800AEE34
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1800D1320 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     std::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet___::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet_____lambda_54db88b8dbc37e06f289a418d21aab49__const_&_0_ @ 0x180263784 (std--_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows--Foundation--Col.c)
 *     _lambda_54db88b8dbc37e06f289a418d21aab49_::_lambda_54db88b8dbc37e06f289a418d21aab49_ @ 0x180265A10 (_lambda_54db88b8dbc37e06f289a418d21aab49_--_lambda_54db88b8dbc37e06f289a418d21aab49_.c)
 *     _lambda_c002c18ff711ebba400687b3dac763cc_::_lambda_c002c18ff711ebba400687b3dac763cc_ @ 0x180265ACC (_lambda_c002c18ff711ebba400687b3dac763cc_--_lambda_c002c18ff711ebba400687b3dac763cc_.c)
 *     _lambda_d4d8b6e751c214179cc8473b85b8703b_::_lambda_d4d8b6e751c214179cc8473b85b8703b_ @ 0x180265B44 (_lambda_d4d8b6e751c214179cc8473b85b8703b_--_lambda_d4d8b6e751c214179cc8473b85b8703b_.c)
 *     _lambda_d4d8b6e751c214179cc8473b85b8703b_::_lambda_d4d8b6e751c214179cc8473b85b8703b__0 @ 0x180265BE4 (_lambda_d4d8b6e751c214179cc8473b85b8703b_--_lambda_d4d8b6e751c214179cc8473b85b8703b__0.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x18026BC68 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x18026C400 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInsp.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18026C730 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Copy @ 0x18026DC40 (std--_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows--Fo_ea_18026DC40.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026F178 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 232);
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 232), v2 + 1, v2);
        if ( v3 != v2 )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), (volatile int *)v1);
  }
}
