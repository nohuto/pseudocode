/*
 * XREFs of ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x18015CCAC
 * Callers:
 *     ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x18015C280 (-ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@Applic.c)
 *     ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x18015C2B0 (-ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appoin.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_057af976da9836dcb104ef90399b8150_@@@?$COperationLambdaVar@$0A@V_lambda_057af976da9836dcb104ef90399b8150_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_057af976da9836dcb104ef90399b8150_@@@Z @ 0x180151190 (--$-0V_lambda_057af976da9836dcb104ef90399b8150_@@@-$COperationLambdaVar@$0A@V_lambda_057af976da9.c)
 *     ??$MakeAsyncOperationHelper@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z @ 0x1801531EC (--$MakeAsyncOperationHelper@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler.c)
 *     ??1_lambda_057af976da9836dcb104ef90399b8150_@@QEAA@XZ @ 0x180154850 (--1_lambda_057af976da9836dcb104ef90399b8150_@@QEAA@XZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180159E20 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x18015D3E8 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18015DC8C (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Ap.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18015E04C (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803903DC (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(
        struct Windows::ApplicationModel::Appointments::IAppointment *a1,
        __int128 *a2,
        int a3,
        __int64 *a4)
{
  __int64 v4; // rsi
  int CallingApplicationWindowAndVerifyVisibility; // edi
  void *v10; // rbx
  unsigned __int16 **v11; // rdx
  __int128 v12; // xmm0
  void *v13; // rax
  __int64 v14; // r8
  void *v16; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v17[12]; // [rsp+28h] [rbp-48h] BYREF
  HWND v18; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-30h] BYREF
  struct Windows::ApplicationModel::Appointments::IAppointment *v20; // [rsp+50h] [rbp-20h] BYREF
  __int128 v21; // [rsp+58h] [rbp-18h]
  int v22; // [rsp+68h] [rbp-8h]

  v4 = 0LL;
  *a4 = 0LL;
  if ( a1 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(a1);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(a1);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        v10 = 0LL;
        v18 = 0LL;
        v16 = 0LL;
        CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                        &v18,
                                                        0LL);
        if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
        {
          CoTaskMemFree(0LL);
          CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                          (CallerIdentity *)&v16,
                                                          v11);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v10 = v16;
          }
          else
          {
            *(_QWORD *)v17 = a1;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v17);
            v19[0] = v16;
            v19[1] = v18;
            v20 = a1;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
            v12 = *a2;
            v22 = a3;
            *(_DWORD *)v17 = 1;
            v21 = v12;
            *(_QWORD *)&v17[4] = 4LL;
            v13 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v13 )
              v4 = Windows::Internal::COperationLambdaVar<0,_lambda_057af976da9836dcb104ef90399b8150_,Windows::Internal::CHSTRINGResult,>::COperationLambdaVar<0,_lambda_057af976da9836dcb104ef90399b8150_,Windows::Internal::CHSTRINGResult,>(
                     (__int64)v13,
                     (__int64)v19);
            CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CHSTRINGResult,HSTRING__ *,Windows::Internal::ComTaskPoolHandler>(
                                                            (__int64)v17,
                                                            a4,
                                                            v14,
                                                            v4);
            _lambda_057af976da9836dcb104ef90399b8150_::~_lambda_057af976da9836dcb104ef90399b8150_((_lambda_057af976da9836dcb104ef90399b8150_ *)v19);
            CoTaskMemFree(0LL);
            (*(void (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *))(*(_QWORD *)a1 + 16LL))(a1);
          }
        }
        CoTaskMemFree(v10);
      }
    }
  }
  else
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    OriginateErrorWithResourceString(0x80004003, 0LL, 0x2BC6u);
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
