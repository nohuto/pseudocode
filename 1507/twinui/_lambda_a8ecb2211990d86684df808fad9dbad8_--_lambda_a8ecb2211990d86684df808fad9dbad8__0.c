/*
 * XREFs of _lambda_a8ecb2211990d86684df808fad9dbad8_::_lambda_a8ecb2211990d86684df808fad9dbad8__0 @ 0x1804F5920
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1804FA5A0 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x180010E40 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800D897C (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_a8ecb2211990d86684df808fad9dbad8_::_lambda_a8ecb2211990d86684df808fad9dbad8__0(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5)
{
  _QWORD *v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx

  *a1 = a2;
  a1[2] = 0LL;
  v6 = a1 + 1;
  *v6 = 0LL;
  v8 = a3[1];
  v9 = *a3;
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(v6, v9, v8);
  a1[3] = 0LL;
  a1[4] = 0LL;
  v10 = a4[1];
  v11 = *a4;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1 + 3, v11, v10);
  a1[5] = *a5;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(a1 + 5);
  return a1;
}
