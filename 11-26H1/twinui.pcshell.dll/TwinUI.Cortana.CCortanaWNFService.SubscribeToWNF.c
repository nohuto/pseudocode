/*
 * XREFs of ?SubscribeToWNF@CCortanaWNFService@Cortana@TwinUI@@UEAAJPEAVICortanaWNFNotification@23@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VICortanaWNFNotification@Cortana@TwinUI@@@WRL@Microsoft@@YAJPEAVICortanaWNFNotification@Cortana@TwinUI@@PEAVWeakRef@01@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RealtimeEnticement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?UpdateFromCurrentWNFState@CCortanaWNFService@Cortana@TwinUI@@AEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TwinUI::Cortana::CCortanaWNFService::SubscribeToWNF(
        struct DiagnosticsInfo *this,
        struct TwinUI::Cortana::ICortanaWNFNotification *a2,
        char a3)
{
  __int64 *v6; // rax
  int v7; // esi
  __int64 v8; // rdx
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  NTSTATUS v13; // eax
  int v14; // eax
  int v15[2]; // [rsp+40h] [rbp-30h] BYREF
  int v16; // [rsp+4Ch] [rbp-24h]
  unsigned int v17[2]; // [rsp+50h] [rbp-20h] BYREF
  const char *v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int16 v20; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  struct DiagnosticsInfo *v22; // [rsp+A0h] [rbp+30h] BYREF

  (*(void (__fastcall **)(struct DiagnosticsInfo *))(*(_QWORD *)this + 8LL))(this);
  v22 = this + 7;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v22);
  v7 = Microsoft::WRL::AsWeak<TwinUI::Cortana::ICortanaWNFNotification>(
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
         v6);
  if ( v7 < 0 )
  {
    v8 = 19LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v10 = RtlSubscribeWnfStateChangeNotification(
            (PWNF_USER_SUBSCRIPTION *)&this[1],
            WNF_TMCN_ISTABLETMODE,
            0,
            (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::ShellModeWNFCallback,
            this,
            0LL,
            0,
            1u);
    if ( v10 < 0 )
    {
      v11 = 31LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v11,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v10);
    }
  }
  if ( !a3 )
  {
    v10 = RtlSubscribeWnfStateChangeNotification(
            (PWNF_USER_SUBSCRIPTION *)&this[2],
            WNF_SHEL_LOGON_COMPLETE,
            0,
            (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::ShellReadyWNFCallback,
            this,
            0LL,
            0,
            1u);
    if ( v10 < 0 )
    {
      v11 = 45LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v11,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v10);
    }
    v10 = RtlSubscribeWnfStateChangeNotification(
            (PWNF_USER_SUBSCRIPTION *)&this[3],
            WNF_SHEL_LOCKSCREEN_ACTIVE,
            0,
            (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::LockScreenActiveWNFCallback,
            this,
            0LL,
            0,
            1u);
    if ( v10 < 0 )
    {
      v11 = 56LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v11,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v10);
    }
    v10 = RtlSubscribeWnfStateChangeNotification(
            (PWNF_USER_SUBSCRIPTION *)&this[4],
            WNF_SHEL_ABOVE_LOCK_APP_ACTIVE,
            0,
            (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::AboveLockAppActiveWNFCallback,
            this,
            0LL,
            0,
            1u);
    if ( v10 < 0 )
    {
      v11 = 67LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v11,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v10);
    }
    v10 = RtlSubscribeWnfStateChangeNotification(
            (PWNF_USER_SUBSCRIPTION *)&this[5],
            WNF_SHEL_ABOVE_LOCK_BIO_ACTIVE,
            0,
            TwinUI::Cortana::CCortanaWNFService::WindowsHelloActiveWNFCallback,
            this,
            0LL,
            0,
            1u);
    if ( v10 < 0 )
    {
      v11 = 78LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v11,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v10);
    }
    *(_QWORD *)v17 = retaddr;
    v18 = "pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp";
    v20 = 94;
    v19 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RealtimeEnticement>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_RealtimeEnticement>::GetImpl'::`2'::impl,
      1u,
      v12);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15);
    v13 = RtlSubscribeWnfStateChangeNotification(
            (PWNF_USER_SUBSCRIPTION *)&this[6],
            WNF_SHEL_APPLICATION_STARTED,
            0,
            (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::ShellAppLaunchWNFCallback,
            this,
            0LL,
            0,
            1u);
    if ( v13 >= 0 )
    {
      v7 = 0;
    }
    else
    {
      v14 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x5E,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
              (const char *)(unsigned int)v13);
      v7 = v14;
      if ( v14 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v14,
          (__int64)v15,
          (struct wil::ThreadErrorContext *)0x9853BD,
          (__int64)v17);
      }
    }
    if ( *(_QWORD *)v15 )
    {
      *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
    }
    if ( v7 < 0 )
    {
      v8 = 94LL;
      goto LABEL_3;
    }
  }
  TwinUI::Cortana::CCortanaWNFService::UpdateFromCurrentWNFState(this, a3);
  return 0LL;
}
