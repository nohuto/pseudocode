/*
 * XREFs of ?RuntimeClassInitialize@CToastCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCToastCenterExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Register@UIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVCToastCenterExperienceManager@@@SmartCookie@@QEAAJPEAUIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVCToastCenterExperienceManager@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59977048@@@details@wil@@QEAA_NXZ
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Close@CToastCenterExperienceManager@@UEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?SubscribeToShellReadyWnf@CToastCenterExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CToastCenterExperienceManager::RuntimeClassInitialize(
        CToastCenterExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // r12
  HSTRING v5; // rbx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HSTRING v9; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  HRESULT (__cdecl *v25)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  HRESULT (__cdecl *v32)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, char *); // rsi
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  HRESULT (__cdecl *v41)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v42; // rdi
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // r8
  HRESULT (__cdecl *v52)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // r8
  int ready; // eax
  __int64 v57; // rdx
  __int64 v58; // r8
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v59; // r8
  int HostExperiencePriorityManipulator; // eax
  __int64 v61; // rdx
  __int64 v62; // r8
  HSTRING_HEADER *v63; // rax
  __int64 v64; // r8
  unsigned int v65; // r9d
  int v66; // eax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // [rsp+30h] [rbp-29h] BYREF
  __int64 v71; // [rsp+38h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v73; // [rsp+58h] [rbp-1h]
  HSTRING_HEADER v74; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v75; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = (CToastCenterExperienceManager *)((char *)this + 104);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59977048>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59977048>::GetImpl'::`2'::impl) )
  {
    v73 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.ToastCenter",
      0x2Du,
      0x2Cu);
    v5 = v73;
    v75 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v74,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!FullTrustApp",
      0x41u,
      0x40u);
    v6 = CSingleViewShellExperience::RuntimeClassInitialize(
           v4,
           (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           a2,
           v75,
           v5);
    if ( (v6 & 0x80000000) != 0 )
    {
      v7 = 325LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)v6);
      return v6;
    }
  }
  else
  {
    v75 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v74,
      L"Windows.Internal.ShellExperience.ToastCenter",
      0x2Du,
      0x2Cu);
    v9 = v75;
    v73 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v6 = CSingleViewShellExperience::RuntimeClassInitialize(
           v4,
           (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           a2,
           v73,
           v9);
    if ( (v6 & 0x80000000) != 0 )
    {
      v7 = 329LL;
      goto LABEL_4;
    }
  }
  hstringHeader.Reserved.Reserved1 = this;
  hstringHeader.Reserved.Reserved2[8] = 1;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 52);
  v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          (char *)this + 416);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      337LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v12, v13);
    return v6;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 52) + 32LL))(
          *((_QWORD *)this + 52),
          -(__int64)(this != 0LL) & ((unsigned __int64)this + 24),
          (char *)this + 424);
  v6 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      338LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v15, v16);
    return v6;
  }
  v17 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v17)(
          a2,
          &SID_InputHostLayout,
          &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
          (char *)this + 432);
  v6 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      340LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v20, v21);
    return v6;
  }
  v22 = SmartCookie::Register<IInputHostLayout,long (IInputHostLayout::*)(IInputHostLayoutChanges *,unsigned long *),long (IInputHostLayout::*)(unsigned long),CToastCenterExperienceManager *>(
          (__int64)this + 440,
          *((_QWORD *)this + 54),
          v19);
  v6 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      342LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v23, v24);
    return v6;
  }
  v25 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 79);
  v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v25)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          (char *)this + 632);
  v6 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      344LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v27, v28);
    return v6;
  }
  v29 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 79) + 24LL))(
          *((_QWORD *)this + 79),
          -(__int64)(this != 0LL) & ((unsigned __int64)this + 40),
          (char *)this + 576);
  v6 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      345LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v30, v31);
    return v6;
  }
  v70 = 0LL;
  v32 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
  v33 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v32)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v70);
  v6 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      350LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v34, v35);
    return v6;
  }
  v36 = v70;
  v37 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v70 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 80);
  v38 = v37(v36, (char *)this + 640);
  v6 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      351LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v39, v40);
    return v6;
  }
  v41 = a2->lpVtbl->QueryService;
  v42 = (_QWORD *)((char *)this + 624);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 78);
  v43 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v41)(
          a2,
          &IID_IImmersiveWindowMessageService,
          &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
          (char *)this + 624);
  v6 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      355LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v44, v45);
    return v6;
  }
  v46 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v42 + 24LL))(
          *v42,
          0LL,
          ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
          (char *)this + 568);
  v6 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      357LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v46);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v47, v48);
    return v6;
  }
  v49 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v42 + 24LL))(
          *v42,
          26LL,
          ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
          (char *)this + 572);
  v6 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v49);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v50, v51);
    return v6;
  }
  v71 = 0LL;
  v52 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 82);
  v53 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v52)(
          a2,
          &IID_IRealmActivationHistory,
          &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
          (char *)this + 656);
  v6 = v53;
  if ( v53 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      361LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v53);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v54, v55);
    return v6;
  }
  ready = CToastCenterExperienceManager::SubscribeToShellReadyWnf((PWNF_USER_SUBSCRIPTION *)this);
  v6 = ready;
  if ( ready < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      363LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)ready);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v57, v58);
    return v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (ExperienceManagerUtils *)a2,
                                        (struct IServiceProvider *)this + 12,
                                        v59);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      365LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v61, v62);
    return v6;
  }
  v63 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v74, (const WCHAR **)&off_1807A36E8);
  v66 = CSingleViewShellExperience::AddTestAumid(v4, (HSTRING)v63[1].Reserved.Reserved1, v64, v65);
  v6 = v66;
  if ( v66 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      367LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v66);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v67, v68);
    return v6;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 77, (__int64)a2);
  *((_BYTE *)this + 412) = IsShellLauncherEnabledForCurrentUser(v69);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
  return 0LL;
}
