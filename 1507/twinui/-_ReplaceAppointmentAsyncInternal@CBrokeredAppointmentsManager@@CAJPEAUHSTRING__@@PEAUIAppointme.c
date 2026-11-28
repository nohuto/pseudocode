/*
 * XREFs of ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801D8638
 * Callers:
 *     ?ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801D7780 (-ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@.c)
 *     ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801D77C0 (-ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING_.c)
 *     ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801D7800 (-ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_lambda_fce4564f98db0079c4e15ad2d20d3736_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@AEBV_lambda_fce4564f98db0079c4e15ad2d20d3736_@@@Z @ 0x1801D1068 (--$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPool_ea_1801D1068.c)
 *     _lambda_fce4564f98db0079c4e15ad2d20d3736_::_lambda_fce4564f98db0079c4e15ad2d20d3736_ @ 0x1801D1308 (_lambda_fce4564f98db0079c4e15ad2d20d3736_--_lambda_fce4564f98db0079c4e15ad2d20d3736_.c)
 *     _lambda_fce4564f98db0079c4e15ad2d20d3736_::__lambda_fce4564f98db0079c4e15ad2d20d3736_ @ 0x1801D25F4 (_lambda_fce4564f98db0079c4e15ad2d20d3736_--__lambda_fce4564f98db0079c4e15ad2d20d3736_.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801D83E8 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801D8B44 (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Ap.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801D8EEC (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180548A60 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(
        HSTRING string,
        struct Windows::ApplicationModel::Appointments::IAppointment *a2,
        _OWORD *a3,
        int a4,
        __int64 *a5,
        __int64 *a6)
{
  __int64 *v6; // r12
  void *v7; // rbx
  signed int CallingApplicationWindowAndVerifyVisibility; // r14d
  UINT v12; // r8d
  void *v13; // rdi
  unsigned __int16 **v14; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v21; // [rsp+20h] [rbp-89h]
  _BYTE v22[12]; // [rsp+50h] [rbp-59h] BYREF
  LPVOID v23; // [rsp+60h] [rbp-49h] BYREF
  struct Windows::ApplicationModel::Appointments::IAppointment *v24; // [rsp+68h] [rbp-41h] BYREF
  HWND v25; // [rsp+70h] [rbp-39h] BYREF
  __int64 v26; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v27[112]; // [rsp+80h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+108h] [rbp+5Fh] BYREF
  int v29; // [rsp+118h] [rbp+6Fh] BYREF

  v29 = a4;
  v6 = a6;
  v7 = 0LL;
  *a6 = 0LL;
  if ( !a2 )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    v12 = 11206;
LABEL_5:
    OriginateErrorWithResourceString(CallingApplicationWindowAndVerifyVisibility, 0LL, v12);
    return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
  }
  if ( WindowsIsStringEmpty(string) )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147024809;
    v12 = 11208;
    goto LABEL_5;
  }
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(a2);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(a2);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      pv = 0LL;
      v13 = 0LL;
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                      &v25,
                                                      0LL);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        CoTaskMemFree(0LL);
        CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                        (CallerIdentity *)&pv,
                                                        v14);
        if ( CallingApplicationWindowAndVerifyVisibility < 0 )
        {
          v13 = pv;
        }
        else
        {
          *(_QWORD *)v22 = 0LL;
          CoTaskMemFree(0LL);
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          v17 = -1LL;
          do
            ++v17;
          while ( StringRawBuffer[v17] );
          CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                          (__int64)v22,
                                                          v16,
                                                          StringRawBuffer,
                                                          v17,
                                                          v21,
                                                          (unsigned __int16 **)v22);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v13 = pv;
            v7 = *(void **)v22;
          }
          else
          {
            if ( a5 )
            {
              v26 = *a5;
              LOBYTE(a6) = 1;
            }
            else
            {
              LOBYTE(a6) = 0;
            }
            v24 = a2;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v24);
            v23 = pv;
            pv = *(LPVOID *)v22;
            *(_DWORD *)v22 = 1;
            *(_QWORD *)&v22[4] = 4LL;
            v18 = lambda_fce4564f98db0079c4e15ad2d20d3736_::_lambda_fce4564f98db0079c4e15ad2d20d3736_(
                    (__int64)v27,
                    &pv,
                    a3,
                    &v29,
                    &a6,
                    &v26,
                    &v23,
                    &v25,
                    &v24);
            CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation<Windows::Internal::CHSTRINGResult,HSTRING__ *,Windows::Internal::ComTaskPoolHandler,_lambda_fce4564f98db0079c4e15ad2d20d3736_>(
                                                            (__int64)v22,
                                                            v6,
                                                            v19,
                                                            v18);
            lambda_fce4564f98db0079c4e15ad2d20d3736_::__lambda_fce4564f98db0079c4e15ad2d20d3736_((__int64)v27);
            CoTaskMemFree(pv);
            CoTaskMemFree(v23);
            (*(void (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *))(*(_QWORD *)a2 + 16LL))(a2);
          }
          CoTaskMemFree(v7);
        }
      }
      CoTaskMemFree(v13);
    }
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
