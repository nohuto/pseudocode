/*
 * XREFs of ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ?GetExperienceManager@StartExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VPriorityBoostHelper@@PEAVCSingleViewShellExperience@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPriorityBoostHelper@@@12@$$QEAPEAVCSingleViewShellExperience@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullTrustStartMenu@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?CreateDisplayMonitorInfoCollectionAsync@CStartExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterForStartReady@PriorityBoostHelper@@QEAAJPEAUIServiceProvider@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStartExperienceManager::RuntimeClassInitialize(
        CStartExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // r12
  HSTRING v5; // rbx
  HSTRING_HEADER *v6; // rax
  int started; // ebx
  __int64 v8; // rdx
  HSTRING v10; // rbx
  HSTRING_HEADER *v11; // rax
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r8
  unsigned int v14; // r9d
  char *v15; // r13
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v17; // r14
  int v18; // edi
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  PriorityBoostHelper *v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rdi
  HRESULT (__cdecl *v27)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, SID *, GUID *, char *); // rbx
  int v30; // eax
  _BYTE v31[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v32; // [rsp+38h] [rbp-41h] BYREF
  struct CSingleViewShellExperience *v33; // [rsp+40h] [rbp-39h] BYREF
  char v34; // [rsp+48h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-29h] BYREF
  HSTRING v36; // [rsp+68h] [rbp-11h]
  HSTRING_HEADER v37; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = (CStartExperienceManager *)((char *)this + 320);
  v36 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullTrustStartMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FullTrustStartMenu>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.StartMenu",
      0x2Bu,
      0x2Au);
    v5 = v36;
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v37,
           (const WCHAR **)&StartMenuExperienceHost_AppIdFullTrust);
    started = CSingleViewShellExperience::RuntimeClassInitialize(
                v4,
                (struct IWeakReferenceSource *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)),
                a2,
                (HSTRING)v6[1].Reserved.Reserved1,
                v5);
    if ( started < 0 )
    {
      v8 = 288LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
  }
  else
  {
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.StartMenu",
      0x2Bu,
      0x2Au);
    v10 = v36;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807A3798);
    started = CSingleViewShellExperience::RuntimeClassInitialize(
                v4,
                (struct IWeakReferenceSource *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)),
                a2,
                (HSTRING)v11[1].Reserved.Reserved1,
                v10);
    if ( started < 0 )
    {
      v8 = 294LL;
      goto LABEL_4;
    }
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807A37A0);
  started = CSingleViewShellExperience::AddTestAumid(v4, (HSTRING)v12[1].Reserved.Reserved1, v13, v14);
  if ( started < 0 )
  {
    v8 = 297LL;
    goto LABEL_4;
  }
  *((_DWORD *)this + 95) = 6;
  v15 = (char *)this + 536;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 67, (__int64)a2);
  QueryService = a2->lpVtbl->QueryService;
  v17 = (_QWORD *)((char *)this + 568);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 71);
  started = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
              a2,
              &IID_IImmersiveWindowMessageService,
              &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
              (char *)this + 568);
  if ( started < 0 )
  {
    v8 = 304LL;
    goto LABEL_4;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v17 + 24LL))(
          *v17,
          26LL,
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          (char *)this + 544);
  if ( v18 < 0 )
  {
    v19 = 305LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    return (unsigned int)v18;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v17 + 24LL))(
          *v17,
          1025LL,
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          (char *)this + 548);
  if ( v18 < 0 )
  {
    v19 = 306LL;
    goto LABEL_13;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v17 + 24LL))(
          *v17,
          798LL,
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          (char *)this + 552);
  if ( v18 < 0 )
  {
    v19 = 307LL;
    goto LABEL_13;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
    1u,
    3u);
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v17 + 24LL))(
          *v17,
          1027LL,
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          (char *)this + 560);
  if ( v18 < 0 )
  {
    v19 = 310LL;
    goto LABEL_13;
  }
  started = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v17 + 24LL))(
              *v17,
              1026LL,
              ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
              (char *)this + 564);
  if ( started < 0 )
  {
    v8 = 311LL;
    goto LABEL_4;
  }
  v33 = v4;
  v20 = Microsoft::WRL::Details::Make<PriorityBoostHelper,CSingleViewShellExperience *>(&v32, &v33);
  v21 = 0LL;
  if ( &v34 != (char *)v20 )
  {
    v21 = *v20;
    *v20 = 0LL;
  }
  v22 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = v21;
  if ( v22 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(v22);
  }
  v23 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(v23);
  }
  v24 = (PriorityBoostHelper *)*((_QWORD *)this + 39);
  if ( !v24 )
  {
    started = -2147024882;
    v8 = 315LL;
    goto LABEL_4;
  }
  started = PriorityBoostHelper::RegisterForStartReady(v24, a2);
  if ( started < 0 )
  {
    v8 = 316LL;
    goto LABEL_4;
  }
  v25 = *((_QWORD *)this + 39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  started = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>>(
              v25,
              &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef,
              (_QWORD *)this + 37);
  if ( started < 0 )
  {
    v8 = 317LL;
    goto LABEL_4;
  }
  v26 = *((_QWORD *)this + 39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  started = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>>(
              v26,
              &GUID_fdae1e57_9570_4461_bab5_532c0f899149,
              (_QWORD *)this + 38);
  if ( started < 0 )
  {
    v8 = 318LL;
    goto LABEL_4;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v27 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 72);
    started = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v27)(
                a2,
                &SID_TransitionCoordinator,
                &GUID_b1bed1ae_63da_4687_8063_c89ec276d28a,
                (char *)this + 576);
    if ( started < 0 )
    {
      v8 = 322LL;
      goto LABEL_4;
    }
  }
  v28 = *(_QWORD *)v15;
  v29 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(**(_QWORD **)v15 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 73);
  started = v29(v28, &SID_InputHostLayout, &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25, (char *)this + 584);
  if ( started < 0 )
  {
    v8 = 326LL;
    goto LABEL_4;
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 73) + 24LL))(
          *((_QWORD *)this + 73),
          ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
          (char *)this + 556);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      327LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
  }
  CStartExperienceManager::CreateDisplayMonitorInfoCollectionAsync((__int64)this, v31);
  return 0LL;
}
