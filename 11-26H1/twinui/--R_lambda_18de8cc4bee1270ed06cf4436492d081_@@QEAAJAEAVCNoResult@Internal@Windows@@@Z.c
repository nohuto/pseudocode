/*
 * XREFs of ??R_lambda_18de8cc4bee1270ed06cf4436492d081_@@QEAAJAEAVCNoResult@Internal@Windows@@@Z @ 0x180155738
 * Callers:
 *     ?Run@?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCNoResult@23@@Z @ 0x18015BE50 (-Run@-$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180151464 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCMainWindowActivationI.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@5@AEAUTimeSpan@75@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@6@AEAUTimeSpan@86@@Z @ 0x180152880 (--$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs.c)
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x180152A1C (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUH.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x18015D1E4 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18015EB60 (McTemplateU0zq_EventWriteTransfer.c)
 */

__int64 __fastcall _lambda_18de8cc4bee1270ed06cf4436492d081_::operator()(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *Reserved1; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v8; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v10; // [rsp+38h] [rbp-28h] BYREF

  Reserved1 = *(struct Windows::ApplicationModel::Actions::IActionActivationInfo **)(a1 + 16);
  v9 = 0LL;
  LODWORD(v8) = 2;
  Reserved1 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                                                    &v10,
                                                                                    (const WCHAR **)&Reserved1,
                                                                                    a3)[1].Reserved.Reserved1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
         &v9,
         (__int64 *)(a1 + 48),
         (HSTRING *)&Reserved1,
         (int *)&v8);
  if ( v5 < 0 )
    goto LABEL_7;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderShowTimeFrameActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::Foundation::DateTime &,Windows::Foundation::TimeSpan &>(
         &v8,
         (__int64 *)a1,
         (__int64 *)(a1 + 8));
  if ( v5 >= 0 )
  {
    Reserved1 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
           &v9,
           (__int64 *)&Reserved1);
    if ( v5 >= 0 )
      v5 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
             v8,
             L"Windows.AppointmentsProvider.ShowTimeFrame",
             Reserved1);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Reserved1);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  if ( v5 < 0 )
  {
LABEL_7:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0zq_EventWriteTransfer(
        v4,
        &AppointmentActions_ExecuteActionFailure,
        L"Windows.AppointmentsProvider.ShowTimeFrame",
        (unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
