/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCFileActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_fc97bb907d8fabaa33b7669b11da2146_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_fc97bb907d8fabaa33b7669b11da2146_@@@Z @ 0x1801F9B38
 * Callers:
 *     ?_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1801FC9F4 (-_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Ac.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_8a0e3da9132ec1b7598e3447b64732cf_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_8a0e3da9132ec1b7598e3447b64732cf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_8a0e3da9132ec1b7598e3447b64732cf_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_8a0e3da9132ec1b7598e3447b64732cf_@@@Z @ 0x1801F94C0 (--$Make@V-$CTaskWrapper@V_lambda_8a0e3da9132ec1b7598e3447b64732cf_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CFileActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_fc97bb907d8fabaa33b7669b11da2146_>(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  int v6; // esi
  unsigned int v7; // esi
  Windows::Internal::ComTaskPool::CRemoteTask **v8; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v9; // rbx
  __int64 v10; // r14
  HRESULT v11; // ebx
  volatile int *v12; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v14; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v15[4]; // [rsp+38h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+90h] [rbp+38h] BYREF
  int v17; // [rsp+98h] [rbp+40h] BYREF
  __int64 pAptQualifier; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+50h] BYREF

  v17 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v6 = 32;
  else
    v6 = 64;
  v17 = 0;
  v19 = 0LL;
  v15[1] = &v19;
  v15[0] = a4;
  v15[2] = &v17;
  v7 = v6 | 1;
  v8 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8a0e3da9132ec1b7598e3447b64732cf_>,_lambda_8a0e3da9132ec1b7598e3447b64732cf_ const &>(
                                                         &pAptQualifier,
                                                         (__int64)v15);
  v9 = *v8;
  *v8 = 0LL;
  v10 = pAptQualifier;
  v14 = v9;
  if ( pAptQualifier )
  {
    pAptQualifier = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = Windows::Internal::ComTaskPool::RunTask(1u, v7, 0, 0, (IUnknown *)v9, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v14, v12);
  if ( v11 >= 0 )
  {
    v11 = v17;
    if ( v17 >= 0 )
      v11 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v19, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v11;
}
