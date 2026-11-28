/*
 * XREFs of _lambda_54db88b8dbc37e06f289a418d21aab49_::_lambda_54db88b8dbc37e06f289a418d21aab49_ @ 0x180265A10
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1800D1320 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800AEE34 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_54db88b8dbc37e06f289a418d21aab49_::_lambda_54db88b8dbc37e06f289a418d21aab49_(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v7; // rax
  __int64 v8; // rax

  *a1 = a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v7 = a3[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  a1[1] = *a3;
  a1[2] = a3[1];
  a1[3] = 0LL;
  a1[4] = 0LL;
  v8 = a4[1];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  a1[3] = *a4;
  a1[4] = a4[1];
  a1[5] = *a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 5);
  a1[6] = *a6;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(a1 + 6);
  return a1;
}
