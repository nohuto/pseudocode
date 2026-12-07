/*
 * XREFs of ?RuntimeClassInitialize@MeetNowExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VMeetNowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MACFlyout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MeetNowExperienceManager::RuntimeClassInitialize(
        MeetNowExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // rdi
  HSTRING v5; // rbx
  int v6; // ebx
  __int64 v7; // rdx
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  unsigned int v11; // r9d
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v14)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  IServiceProviderVtbl *lpVtbl; // rax
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v21)(_QWORD, GUID *, __int64 *); // rax
  __int64 v22; // rcx
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-19h] BYREF
  __int64 v24; // [rsp+38h] [rbp-11h] BYREF
  HSTRING_HEADER v25; // [rsp+40h] [rbp-9h] BYREF
  HSTRING v26; // [rsp+58h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+17h] BYREF
  HSTRING v28; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v4 = (MeetNowExperienceManager *)((char *)this + 184);
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.MeetNow",
    0x29u,
    0x28u);
  v5 = v28;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v25,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v6 = CSingleViewShellExperience::RuntimeClassInitialize(
         v4,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v26,
         v5);
  if ( v6 < 0 )
  {
    v7 = 147LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)&off_1807A3900);
  v6 = CSingleViewShellExperience::AddTestAumid(v4, (HSTRING)v9[1].Reserved.Reserved1, v10, v11);
  if ( v6 < 0 )
  {
    v7 = 148LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 9, (__int64)this);
  *((_DWORD *)this + 61) = 6;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         (char *)this + 64);
  if ( v6 < 0 )
  {
    v7 = 155LL;
    goto LABEL_3;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)this + 8) + 24LL))(
         *((_QWORD *)this + 8),
         0LL,
         ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
         (char *)this + 800);
  if ( v6 < 0 )
  {
    v7 = 156LL;
    goto LABEL_3;
  }
  v13 = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 10);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v13)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 80);
  if ( v6 < 0 )
  {
    v7 = 158LL;
    goto LABEL_3;
  }
  v14 = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 11);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v14)(
         a2,
         &SID_InputHostLayout,
         &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
         (char *)this + 88);
  if ( v6 < 0 )
  {
    v7 = 159LL;
    goto LABEL_3;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MACFlyout>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MACFlyout>::GetImpl'::`2'::impl,
    1u,
    3u);
  lpVtbl = a2->lpVtbl;
  v23 = 0LL;
  v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))lpVtbl->QueryService)(
          a2,
          &SID_MeetAndChatManager,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          &v23);
  v6 = v16;
  if ( v16 < 0 )
  {
    v17 = (unsigned int)v16;
    v18 = 164LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
      (const char *)v17);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
    return (unsigned int)v6;
  }
  v19 = *((_QWORD *)this + 101);
  *((_QWORD *)this + 101) = 0LL;
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v23;
  *((_QWORD *)this + 101) = 0LL;
  v21 = *v20;
  v24 = 0LL;
  v6 = (*v21)(v20, &GUID_00000038_0000_0000_c000_000000000046, &v24);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v24 + 24LL))(v24, (char *)this + 808);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
  if ( v6 < 0 )
  {
    v17 = (unsigned int)v6;
    v18 = 165LL;
    goto LABEL_23;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
  v22 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  *((_QWORD *)this + 12) = a2;
  ((void (__fastcall *)(struct IServiceProvider *))a2->lpVtbl->AddRef)(a2);
  return 0LL;
}
