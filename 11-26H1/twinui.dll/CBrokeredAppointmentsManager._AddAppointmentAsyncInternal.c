/*
 * XREFs of ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 * Callers:
 *     ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 *     ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 * Callees:
 *     ??$?0V_lambda_057af976da9836dcb104ef90399b8150_@@@?$COperationLambdaVar@$0A@V_lambda_057af976da9836dcb104ef90399b8150_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_057af976da9836dcb104ef90399b8150_@@@Z
 *     ??$MakeAsyncOperationHelper@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z
 *     ??1_lambda_057af976da9836dcb104ef90399b8150_@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(
        __int64 (__fastcall ***a1)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *),
        __int128 *a2,
        int a3,
        __int64 *a4)
{
  __int64 v4; // rsi
  int CallingApplicationWindowAndVerifyVisibility; // edi
  PWSTR v10; // rbx
  unsigned __int16 **v11; // rdx
  void **v12; // r8
  __int128 v13; // xmm0
  void *v14; // rax
  __int64 v15; // r8
  PWSTR v17; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v18[12]; // [rsp+28h] [rbp-48h] BYREF
  HWND v19; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v21)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int128 v22; // [rsp+58h] [rbp-18h]
  int v23; // [rsp+68h] [rbp-8h]

  v4 = 0LL;
  *a4 = 0LL;
  if ( a1 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(a1);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues((struct Windows::ApplicationModel::Appointments::IAppointment *)a1);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        v10 = 0LL;
        v19 = 0LL;
        v17 = 0LL;
        CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                        &v19,
                                                        0LL);
        if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
        {
          CoTaskMemFree(0LL);
          CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                          &v17,
                                                          v11,
                                                          v12);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v10 = v17;
          }
          else
          {
            *(_QWORD *)v18 = a1;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v18);
            v20[0] = v17;
            v20[1] = v19;
            v21 = a1;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
            v13 = *a2;
            v23 = a3;
            *(_DWORD *)v18 = 1;
            v22 = v13;
            *(_QWORD *)&v18[4] = 4LL;
            v14 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v14 )
            {
              v4 = Windows::Internal::COperationLambdaVar<0,_lambda_057af976da9836dcb104ef90399b8150_,Windows::Internal::CHSTRINGResult,>::COperationLambdaVar<0,_lambda_057af976da9836dcb104ef90399b8150_,Windows::Internal::CHSTRINGResult,>(
                     (__int64)v14,
                     (__int64)v20);
            }
            CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CHSTRINGResult,HSTRING__ *,Windows::Internal::ComTaskPoolHandler>(
                                                            (__int64)v18,
                                                            a4,
                                                            v15,
                                                            v4);
            _lambda_057af976da9836dcb104ef90399b8150_::~_lambda_057af976da9836dcb104ef90399b8150_((_lambda_057af976da9836dcb104ef90399b8150_ *)v20);
            CoTaskMemFree(0LL);
            ((void (__fastcall *)(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *)))(*a1)[2])(a1);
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
