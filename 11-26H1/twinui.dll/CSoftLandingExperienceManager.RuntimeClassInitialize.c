/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?SubscribeToShellReadyWnf@CSoftLandingExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSoftLandingExperienceManager::RuntimeClassInitialize(
        CSoftLandingExperienceManager *this,
        struct IServiceProvider *a2)
{
  HSTRING QueryService; // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v7; // r8
  HRESULT v8; // eax
  __int64 v9; // r8
  unsigned int v10; // r9d
  __int64 v12; // rdx
  HSTRING_HEADER v13; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v14; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.SoftLanding", 0x2Cu, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    goto LABEL_15;
  }
  QueryService = string;
  v14 = 0LL;
  v6 = WindowsCreateStringReference(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x37u, &v13, &v14);
  if ( v6 < 0 )
  {
LABEL_15:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    goto LABEL_16;
  }
  LODWORD(QueryService) = CSingleViewShellExperience::RuntimeClassInitialize(
                            (CSoftLandingExperienceManager *)((char *)this + 104),
                            (struct IWeakReferenceSource *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                            a2,
                            v14,
                            QueryService);
  if ( (int)QueryService < 0 )
  {
LABEL_16:
    v12 = 409LL;
    goto LABEL_12;
  }
  QueryService = (HSTRING)a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 49);
  LODWORD(QueryService) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                            a2,
                            &IID_IImmersiveWindowMessageService,
                            &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                            (char *)this + 392);
  if ( (int)QueryService < 0 )
  {
    v12 = 413LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)QueryService);
    return (unsigned int)QueryService;
  }
  LODWORD(QueryService) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)this + 49)
                                                                                              + 24LL))(
                            *((_QWORD *)this + 49),
                            0LL,
                            ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
                            (char *)this + 388);
  if ( (int)QueryService < 0 )
  {
    v12 = 415LL;
    goto LABEL_12;
  }
  LODWORD(QueryService) = CSoftLandingExperienceManager::SubscribeToShellReadyWnf((PWNF_USER_SUBSCRIPTION *)this);
  if ( (int)QueryService < 0 )
  {
    v12 = 417LL;
    goto LABEL_12;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  LODWORD(QueryService) = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                            (ExperienceManagerUtils *)a2,
                            (struct IServiceProvider *)this + 12,
                            v7);
  if ( (int)QueryService < 0 )
  {
    v12 = 419LL;
    goto LABEL_12;
  }
  v14 = 0LL;
  v8 = WindowsCreateStringReference(L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x27u, &v13, &v14);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    __debugbreak();
  }
  LODWORD(QueryService) = CSingleViewShellExperience::AddTestAumid(
                            (CSoftLandingExperienceManager *)((char *)this + 104),
                            v14,
                            v9,
                            v10);
  if ( (int)QueryService < 0 )
  {
    v12 = 421LL;
    goto LABEL_12;
  }
  return (unsigned int)QueryService;
}
