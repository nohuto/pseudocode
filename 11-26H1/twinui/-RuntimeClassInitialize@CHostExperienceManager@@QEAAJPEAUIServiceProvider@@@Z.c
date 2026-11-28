/*
 * XREFs of ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180024E40
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B8D54 (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800261F4 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800FE114 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CHostExperienceManager::RuntimeClassInitialize(
        CHostExperienceManager *this,
        struct IServiceProvider *a2)
{
  HSTRING QueryService; // rbx
  __int64 v5; // rcx
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // r8d
  HRESULT v9; // eax
  int v10; // edx
  unsigned int v11; // r8d
  HRESULT v12; // eax
  int v13; // edx
  unsigned int v14; // r8d
  _QWORD *v15; // rsi
  UINT v16; // eax
  const char *v17; // r9
  __int64 v18; // rdx
  __int64 v20; // rdx
  UINT v21; // eax
  int v22; // [rsp+20h] [rbp-60h]
  HSTRING_HEADER v23; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v24; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( *((CHostExperienceManager **)this + 41) != this )
  {
    if ( this )
      (*(void (__fastcall **)(CHostExperienceManager *))(*(_QWORD *)this + 8LL))(this);
    v5 = *((_QWORD *)this + 41);
    *((_QWORD *)this + 41) = this;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.Host", 0x25u, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6, v7, v8);
    goto LABEL_19;
  }
  QueryService = string;
  v24 = 0LL;
  v9 = WindowsCreateStringReference(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x37u, &v23, &v24);
  if ( v9 < 0 )
  {
LABEL_19:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9, v10, v11);
    goto LABEL_20;
  }
  LODWORD(QueryService) = CSingleViewShellExperience::RuntimeClassInitialize(
                            (CHostExperienceManager *)((char *)this + 112),
                            (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                            a2,
                            v24,
                            QueryService);
  if ( (int)QueryService < 0 )
  {
LABEL_20:
    v18 = 80LL;
    goto LABEL_15;
  }
  v24 = 0LL;
  v12 = WindowsCreateStringReference(L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x27u, &v23, &v24);
  if ( v12 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12, v13, v14);
    __debugbreak();
  }
  LODWORD(QueryService) = CSingleViewShellExperience::AddTestAumid((CHostExperienceManager *)((char *)this + 112), v24);
  if ( (int)QueryService < 0 )
  {
    v18 = 81LL;
    goto LABEL_15;
  }
  *((_DWORD *)this + 43) = 12;
  QueryService = (HSTRING)a2->QueryService;
  v15 = (_QWORD *)((char *)this + 360);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
  LODWORD(QueryService) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                            a2,
                            &IID_IImmersiveWindowMessageService,
                            &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                            (char *)this + 360);
  if ( (int)QueryService < 0 )
  {
    v18 = 88LL;
    goto LABEL_15;
  }
  v16 = RegisterWindowMessageW(L"HostExperienceManager.StartReadyMessage");
  *((_DWORD *)this + 88) = v16;
  if ( !v16 )
  {
    v20 = 94LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v20,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v17);
  }
  LODWORD(QueryService) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v15 + 24LL))(
                            *v15,
                            v16,
                            ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
                            (char *)this + 356);
  if ( (int)QueryService < 0 )
  {
    v18 = 95LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)QueryService,
      v22);
    return (unsigned int)QueryService;
  }
  v21 = RegisterWindowMessageW(L"HostExperienceManager.ResetActivationTimeoutPolicyMessage");
  *((_DWORD *)this + 24) = v21;
  if ( !v21 )
  {
    v20 = 100LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v20,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v17);
  }
  LODWORD(QueryService) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v15 + 24LL))(
                            *v15,
                            v21,
                            ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
                            (char *)this + 100);
  if ( (int)QueryService < 0 )
  {
    v18 = 101LL;
    goto LABEL_15;
  }
  return 0LL;
}
