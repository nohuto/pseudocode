/*
 * XREFs of ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x180155868
 * Callers:
 *     ?Run@?$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x18015BE90 (-Run@-$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V-$CBasicResult@E$0A@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180151428 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCAppointmentHostedWind.c)
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x180152510 (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundat.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVCRemoveAppointmentOperation@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAVCRemoveAppointmentOperation@@@Z @ 0x180152700 (--$MakeAndInitialize@VCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UIActivatedEvent.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180152B0C (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString_PolicyCoTaskM.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180152C20 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString__ea_180152C20.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180159870 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x180159898 (-InternalRelease@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x180159D40 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x18015D1E4 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18015EB60 (McTemplateU0zq_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_d8c49c8fa3285360fd222d9d6c5e0a24_::operator()(__int64 a1, __int64 a2)
{
  int v4; // eax
  CAppointmentHostedWindowActivationInfo *v5; // rbx
  int v6; // edi
  void (__fastcall ***v7)(_QWORD, GUID *, struct IUnknown **); // rsi
  void (__fastcall *v8)(_QWORD, GUID *, struct IUnknown **); // rdi
  struct IUnknown *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  bool v12; // zf
  int v13; // eax
  __int64 v14; // rcx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v16; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v17[2]; // [rsp+38h] [rbp-18h] BYREF
  struct IUnknown *v18; // [rsp+48h] [rbp-8h] BYREF
  struct IUnknown *v19; // [rsp+80h] [rbp+30h] BYREF
  CAppointmentHostedWindowActivationInfo *v20; // [rsp+90h] [rbp+40h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v21; // [rsp+98h] [rbp+48h] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&v20);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect &,enum Windows::UI::Popups::Placement &>(
         &v20,
         (__int64 *)(a1 + 48),
         (__int128 *)(a1 + 8),
         (int *)(a1 + 24));
  v5 = v20;
  v6 = v4;
  if ( v4 < 0 )
    goto LABEL_20;
  v7 = *(void (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))a2;
  v19 = 0LL;
  v8 = **v7;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  v8(v7, &GUID_5fb52445_1407_4f25_9aa4_ac25bb3a9606, &v19);
  v9 = v19;
  v18 = v19;
  *(_BYTE *)(a2 + 9) = 1;
  v17[1] = (struct IUnknown *)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  if ( *((_DWORD *)v5 + 50) )
  {
    v6 = -2147418113;
  }
  else
  {
    *((_DWORD *)v5 + 50) = 2;
    v10 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *v10 = a2;
      v10[1] = v9;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10 + 1);
    }
    else
    {
      v11 = 0LL;
    }
    *((_QWORD *)v5 + 27) = v11;
    if ( v11 )
    {
      v12 = *(_BYTE *)(a1 + 28) == 0;
      v19 = 0LL;
      v21 = v5;
      if ( v12 )
      {
        Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v19);
        v13 = Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
                &v19,
                (const WCHAR **)a1,
                (const WCHAR **)(a1 + 40),
                (__int64 *)&v21);
      }
      else
      {
        Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v19);
        v13 = Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
                &v19,
                (__int64 *)a1,
                (__int64 *)(a1 + 32),
                (__int64 *)(a1 + 40),
                (__int64 *)&v21);
      }
      v6 = v13;
      if ( v13 >= 0 )
      {
        v17[0] = v19;
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
        v6 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderRemoveAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,CRemoveAppointmentOperation *>(
               (void **)&v21,
               v17);
        if ( v6 >= 0 )
        {
          v16 = 0LL;
          v6 = Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
                 &v20,
                 (__int64 *)&v16);
          if ( v6 >= 0 )
          {
            v17[0] = *(struct IUnknown **)a2;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v17);
            v6 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
                   v21,
                   L"Windows.AppointmentsProvider.RemoveAppointment",
                   v16);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v17);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
      }
      Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v19);
    }
    else
    {
      v6 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  if ( v6 < 0 )
  {
LABEL_20:
    CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)((char *)v5 + 104));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0zq_EventWriteTransfer(
        v14,
        &AppointmentActions_ExecuteActionFailure,
        L"Windows.AppointmentsProvider.RemoveAppointment",
        (unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&v20);
  return 0LL;
}
