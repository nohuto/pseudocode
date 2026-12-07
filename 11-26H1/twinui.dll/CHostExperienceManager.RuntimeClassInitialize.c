/*
 * XREFs of ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CHostExperienceManager::RuntimeClassInitialize(
        CHostExperienceManager *this,
        struct IServiceProvider *a2)
{
  HSTRING QueryService; // rbx
  __int64 v5; // rcx
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  __int64 v9; // r8
  unsigned int v10; // r9d
  _QWORD *v11; // rsi
  UINT v12; // eax
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v16; // rdx
  UINT v17; // eax
  HSTRING_HEADER v18; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( *((CHostExperienceManager **)this + 41) != this )
  {
    if ( this )
    {
      (*(void (__fastcall **)(CHostExperienceManager *))(*(_QWORD *)this + 8LL))(this);
    }
    v5 = *((_QWORD *)this + 41);
    *((_QWORD *)this + 41) = this;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.Host", 0x25u, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    goto LABEL_19;
  }
  QueryService = string;
  v19 = 0LL;
  v7 = WindowsCreateStringReference(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x37u, &v18, &v19);
  if ( v7 < 0 )
  {
LABEL_19:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    goto LABEL_20;
  }
  LODWORD(QueryService) = CSingleViewShellExperience::RuntimeClassInitialize(
                            (CHostExperienceManager *)((char *)this + 112),
                            (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                            a2,
                            v19,
                            QueryService);
  if ( (int)QueryService < 0 )
  {
LABEL_20:
    v14 = 80LL;
    goto LABEL_15;
  }
  v19 = 0LL;
  v8 = WindowsCreateStringReference(L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x27u, &v18, &v19);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    __debugbreak();
  }
  LODWORD(QueryService) = CSingleViewShellExperience::AddTestAumid(
                            (CHostExperienceManager *)((char *)this + 112),
                            v19,
                            v9,
                            v10);
  if ( (int)QueryService < 0 )
  {
    v14 = 81LL;
    goto LABEL_15;
  }
  *((_DWORD *)this + 43) = 12;
  QueryService = (HSTRING)a2->lpVtbl->QueryService;
  v11 = (_QWORD *)((char *)this + 360);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
  LODWORD(QueryService) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                            a2,
                            &IID_IImmersiveWindowMessageService,
                            &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                            (char *)this + 360);
  if ( (int)QueryService < 0 )
  {
    v14 = 88LL;
    goto LABEL_15;
  }
  v12 = RegisterWindowMessageW(L"HostExperienceManager.StartReadyMessage");
  *((_DWORD *)this + 88) = v12;
  if ( !v12 )
  {
    v16 = 94LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v16,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v13);
  }
  LODWORD(QueryService) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v11 + 24LL))(
                            *v11,
                            v12,
                            ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
                            (char *)this + 356);
  if ( (int)QueryService < 0 )
  {
    v14 = 95LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)QueryService);
    return (unsigned int)QueryService;
  }
  v17 = RegisterWindowMessageW(L"HostExperienceManager.ResetActivationTimeoutPolicyMessage");
  *((_DWORD *)this + 24) = v17;
  if ( !v17 )
  {
    v16 = 100LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v16,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v13);
  }
  LODWORD(QueryService) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v11 + 24LL))(
                            *v11,
                            v17,
                            ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
                            (char *)this + 100);
  if ( (int)QueryService < 0 )
  {
    v14 = 101LL;
    goto LABEL_15;
  }
  return 0LL;
}
