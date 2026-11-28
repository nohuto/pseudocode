/*
 * XREFs of _lambda_c002c18ff711ebba400687b3dac763cc_::_lambda_c002c18ff711ebba400687b3dac763cc_ @ 0x180265ACC
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18026C730 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800AEE34 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_c002c18ff711ebba400687b3dac763cc_::_lambda_c002c18ff711ebba400687b3dac763cc_(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // r10

  *a1 = a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v5 = a3[1];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  a1[1] = *a3;
  a1[2] = a3[1];
  a1[3] = 0LL;
  a1[4] = 0LL;
  v6 = a4[1];
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  a1[3] = *a4;
  a1[4] = a4[1];
  a1[5] = *a5;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(a1 + 5);
  return v7;
}
