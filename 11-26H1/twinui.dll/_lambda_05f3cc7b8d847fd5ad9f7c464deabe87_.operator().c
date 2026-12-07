/*
 * XREFs of ??R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z
 * Callers:
 *     ?Run@?$COperationLambdaVar@$0A@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCHSTRINGResult@23@@Z
 * Callees:
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetDeferral@VCHSTRINGResult@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA?AV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@12@AEAVCHSTRINGResult@12@@Z
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z
 *     ??$MakeAndInitialize@VCAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@56@@Z
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAUDateTime@Foundation@6@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@AEAUDateTime@Foundation@7@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ
 *     ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z
 *     McTemplateU0zq_EventWriteTransfer
 */

__int64 __fastcall _lambda_05f3cc7b8d847fd5ad9f7c464deabe87_::operator()(__int64 a1, __int64 a2)
{
  int v4; // ebx
  bool v5; // zf
  int v6; // eax
  __int64 v7; // rcx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  CAppointmentHostedWindowActivationInfo *v12; // [rsp+70h] [rbp+20h] BYREF
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v13; // [rsp+80h] [rbp+30h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v14; // [rsp+88h] [rbp+38h] BYREF

  v12 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect const &,enum Windows::UI::Popups::Placement &>(
         (__int64 *)&v12,
         (__int64 *)(a1 + 48),
         (__int128 *)(a1 + 8),
         (int *)(a1 + 24));
  if ( v4 < 0 )
  {
    goto LABEL_14;
  }
  Windows::Internal::CResultBase::GetDeferral<Windows::Internal::CHSTRINGResult>(a2, &v10, a2);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral((__int64)v12, &v10);
  if ( v4 >= 0 )
  {
    v5 = *(_BYTE *)(a1 + 28) == 0;
    v9 = *(struct Windows::ApplicationModel::Actions::IActionActivationInfo **)(a1 + 56);
    v13 = 0LL;
    v14 = v12;
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
             &v13,
             (const WCHAR **)a1,
             (__int64 *)&v9,
             (const WCHAR **)(a1 + 40),
             (__int64 *)&v14);
    }
    else
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
             &v13,
             (const WCHAR **)a1,
             (__int64 *)&v9,
             (__int64 *)(a1 + 32),
             (const WCHAR **)(a1 + 40),
             (__int64 *)&v14);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      v9 = v13;
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderReplaceAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation *>(
             (void **)&v14,
             (struct IUnknown **)&v9);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v4 = Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
               &v12,
               (__int64 *)&v9);
        if ( v4 >= 0 )
        {
          v4 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
                 (struct IUnknown *)v14,
                 L"Windows.AppointmentsProvider.ReplaceAppointment",
                 (struct IUnknown *)v9);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  if ( v4 < 0 )
  {
LABEL_14:
    CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)((char *)v12 + 104));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
    {
      McTemplateU0zq_EventWriteTransfer(
        v7,
        &AppointmentActions_ExecuteActionFailure,
        L"Windows.AppointmentsProvider.ReplaceAppointment",
        v4);
    }
  }
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease((__int64 *)&v12);
  return 0LL;
}
