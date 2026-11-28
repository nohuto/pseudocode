/*
 * XREFs of _lambda_11930e0ce811e1f9ae79fcf4668f88c0_::_lambda_11930e0ce811e1f9ae79fcf4668f88c0__0 @ 0x1804F578C
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1804F9BA0 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     ?ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1804F9FB0 (-ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectabl.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x180010E40 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004D454 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800D897C (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_11930e0ce811e1f9ae79fcf4668f88c0_::_lambda_11930e0ce811e1f9ae79fcf4668f88c0__0(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  _QWORD *v7; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  v7 = (_QWORD *)(a1 + 8);
  *v7 = 0LL;
  v9 = a3[1];
  v10 = *a3;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(v7, v10, v9);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v11 = a4[1];
  v12 = *a4;
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    (_QWORD *)(a1 + 24),
    v12,
    v11);
  *(_QWORD *)(a1 + 40) = *a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((CPlayToTarget **)(a1 + 40));
  *(_QWORD *)(a1 + 48) = *a6;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)(a1 + 48));
  return a1;
}
