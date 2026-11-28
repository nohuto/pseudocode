/*
 * XREFs of ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800D344C
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800D2CE0 (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800E1F6C (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800E2198 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostExperienceManager::RuntimeClassInitialize(
        CHostExperienceManager **this,
        struct IServiceProvider *a2)
{
  struct IWeakReferenceSource *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD *v7; // r12
  UINT v8; // r15d
  UINT v9; // r15d
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  signed int LastError; // eax
  signed int v14; // eax
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v16; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v17; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 33, (CHostExperienceManager *)this);
  v4 = (struct IWeakReferenceSource *)(this + 1);
  if ( !this )
    v4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v5 = CSingleViewShellExperience::RuntimeClassInitialize((CSingleViewShellExperience *)(this + 12), v4, a2, v18, v16);
  v6 = v5;
  v18 = 0LL;
  v16 = 0LL;
  if ( v5 < 0 )
  {
    v11 = 70LL;
LABEL_13:
    v12 = (unsigned int)v5;
    goto LABEL_14;
  }
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ShellExperienceHostVS_ajf5g17290114!App",
    0x28u,
    0x27u);
  v5 = CSingleViewShellExperience::AddTestAumid((CSingleViewShellExperience *)(this + 12), v16);
  v6 = v5;
  v16 = 0LL;
  if ( v5 < 0 )
  {
    v11 = 71LL;
    goto LABEL_13;
  }
  *((_DWORD *)this + 41) = 12;
  v7 = this + 37;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 37);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CHostExperienceManager **))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         this + 37);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = 78LL;
    goto LABEL_13;
  }
  v8 = RegisterWindowMessageW(L"HostExperienceManager.StartReadyMessage");
  *((_DWORD *)this + 72) = v8;
  if ( !v8 )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( (v6 & 0x80000000) == 0 )
      return v6;
    v12 = v6;
    v11 = 84LL;
    goto LABEL_14;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)*v7 + 24LL))(
         *v7,
         v8,
         (char *)this + 16,
         (char *)this + 292);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = 85LL;
    goto LABEL_13;
  }
  v9 = RegisterWindowMessageW(L"HostExperienceManager.ResetActivationTimeoutPolicyMessage");
  *((_DWORD *)this + 20) = v9;
  if ( v9 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)*v7 + 24LL))(
           *v7,
           v9,
           (char *)this + 16,
           (char *)this + 84);
    v6 = v5;
    if ( v5 >= 0 )
      return 0LL;
    v11 = 91LL;
    goto LABEL_13;
  }
  v14 = GetLastError();
  v6 = v14;
  if ( v14 > 0 )
    v6 = (unsigned __int16)v14 | 0x80070000;
  if ( (v6 & 0x80000000) == 0 )
    return v6;
  v12 = v6;
  v11 = 90LL;
LABEL_14:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
    (const char *)v12);
  return v6;
}
