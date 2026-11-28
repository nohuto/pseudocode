/*
 * XREFs of ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EC4D8
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801EA010 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1801EC344 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18003CD68 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18009C450 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800AB2E4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F4F8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x1801E2E8C (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1801E3ECC (Concurrency--create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     ??$create_task@X@Concurrency@@YA?AV?$task@X@0@AEBV10@@Z @ 0x1801E4010 (--$create_task@X@Concurrency@@YA-AV-$task@X@0@AEBV10@@Z.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801E41D0 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x1801E50A4 (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@1@@Z @ 0x1801E537C (--0task_options@Concurrency@@QEAA@Vcancellation_token@1@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801E543C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1801E5500 (_lambda_df74089869ae7ecb512fdcb150aae3e8_--__lambda_df74089869ae7ecb512fdcb150aae3e8_.c)
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x1801E5FA4 (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x1801E8DBC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x1801E8EBC (-IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1801EBC50 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EBE34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOn.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x1801EDB30 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801EFB20 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ @ 0x1801F01A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x1802123B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPenWorkspaceExperienceManager::ShowExperienceView(
        Concurrency::details::_CancellationTokenState **this)
{
  const struct _tlgProvider_t *v2; // rax
  CPenWorkspaceExperienceManager *v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  CPenWorkspaceExperienceManager *v6; // rcx
  __int64 v7; // r8
  __int64 *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  Concurrency::details::_RefCounter **v12; // rbx
  Concurrency::cancellation_token_source *v13; // rdi
  __int64 v14; // rdx
  Concurrency::details::_RefCounter *v15; // rbx
  __int64 v16; // rdi
  Concurrency::task_options *v17; // r14
  _QWORD *v18; // rax
  Concurrency::details::_Task_impl_base **v19; // r15
  __int64 v20; // r14
  Concurrency::details::_CancellationTokenState **v21; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v22[2]; // [rsp+30h] [rbp-D0h] BYREF
  Concurrency::details::_CancellationTokenState **v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  std::_Ref_count_base *v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  std::_Ref_count_base *v30; // [rsp+80h] [rbp-80h]
  _BYTE v31[96]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v32[152]; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  __int64 v34; // [rsp+198h] [rbp+98h] BYREF
  Concurrency::details::_RefCounter *v35; // [rsp+1A0h] [rbp+A0h] BYREF
  Concurrency::details::_RefCounter *v36; // [rsp+1A8h] [rbp+A8h]

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_18047032F,
      0LL);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl) )
  {
    qword_1804DF350 = SetWindowsHookExW(13, (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelHook, 0LL, 0);
    hhk = SetWindowsHookExW(14, (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook, 0LL, 0);
  }
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v5 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v3, 1u);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3C8,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v4);
  if ( CPenWorkspaceExperienceManager::IsWhiteboardInstalled(v6) )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519>::GetImpl'::`2'::impl,
      1u,
      v7);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v7);
  if ( *((_BYTE *)this + 660) )
  {
    v34 = 0LL;
    v35 = (Concurrency::details::_RefCounter *)&v34;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v35);
    v9 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)this, v8);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3DC,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
      return v10;
    }
    v12 = this + 83;
    Concurrency::details::_CancellationTokenState::_Cancel(this[83]);
    v13 = Concurrency::cancellation_token_source::cancellation_token_source((Concurrency::cancellation_token_source *)&v35);
    if ( this + 83 != (Concurrency::details::_CancellationTokenState **)v13 )
    {
      if ( *v12 )
        Concurrency::details::_RefCounter::_Release(*v12);
      *v12 = 0LL;
      *v12 = *(Concurrency::details::_RefCounter **)v13;
      *(_QWORD *)v13 = 0LL;
    }
    Concurrency::cancellation_token_source::~cancellation_token_source(&v35);
    v15 = *v12;
    if ( v15 == (Concurrency::details::_RefCounter *)2 )
      v15 = 0LL;
    v36 = v15;
    if ( v15 )
    {
      v16 = (__int64)v15 + 8;
      _InterlockedIncrement((volatile signed __int32 *)v15 + 2);
    }
    else
    {
      v16 = 8LL;
    }
    v17 = Concurrency::task_options::task_options((Concurrency::task_options *)v31, v14);
    v21 = this;
    v22[0] = v34;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v22);
    if ( v15 )
      _InterlockedIncrement((volatile signed __int32 *)v16);
    v22[1] = (__int64)v15;
    v18 = Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___(&v29, (__int64)&v21, (__int64)v17);
    v19 = (Concurrency::details::_Task_impl_base **)Concurrency::create_task<void>(&v27, v18);
    if ( v15 )
      _InterlockedIncrement((volatile signed __int32 *)v16);
    v35 = v15;
    v20 = Concurrency::task_options::task_options((__int64)v32, &v35);
    v23 = this;
    v24[0] = v34;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v24);
    if ( v15 )
      _InterlockedIncrement((volatile signed __int32 *)v16);
    v24[1] = (__int64)v15;
    Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___(v19, &v25, &v23, v20);
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)&v23);
    if ( v28 )
      std::_Ref_count_base::_Decref(v28);
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
    if ( v15 )
      Concurrency::details::_RefCounter::_Release(v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  }
  return CSingleViewShellExperience::Show(this + 18, 0LL);
}
