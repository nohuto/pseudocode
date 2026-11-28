/*
 * XREFs of ?RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B5864
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B9F40 (--$MakeAndInitialize@VCCortanaExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Detail.c)
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18006DF60 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800E1F6C (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800E2198 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCortanaExperienceManager::RuntimeClassInitialize(
        CCortanaExperienceManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD *v6; // r15
  UINT v7; // r12d
  const char *v8; // r9
  UINT v9; // r12d
  NTSTATUS v10; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  signed int LastError; // eax
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v16; // [rsp+68h] [rbp-9h]
  HSTRING_HEADER v17; // [rsp+70h] [rbp-1h] BYREF
  HSTRING v18; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  *((_BYTE *)this + 690) = (unsigned int)IsPPIEdition() != 0;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Cortana",
    0x29u,
    0x28u);
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    (PCWSTR)L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI",
    0x32u,
    0x31u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CCortanaExperienceManager *)((char *)this + 384),
         (struct IWeakReferenceSource *)this + 1,
         a2,
         v18,
         v16);
  v5 = v4;
  v18 = 0LL;
  v16 = 0LL;
  if ( v4 < 0 )
  {
    v12 = 779LL;
LABEL_17:
    v13 = (unsigned int)v4;
    goto LABEL_19;
  }
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.Cortana_8wekyb3d8bbwe!CortanaUI",
    0x2Au,
    0x29u);
  v4 = CSingleViewShellExperience::AddTestAumid((CCortanaExperienceManager *)((char *)this + 384), v16);
  v5 = v4;
  v16 = 0LL;
  if ( v4 < 0 )
  {
    v12 = 782LL;
    goto LABEL_17;
  }
  *((_DWORD *)this + 113) = 13;
  if ( *((_BYTE *)this + 690) )
  {
    *((_DWORD *)this + 164) = 1138098176;
    *((_DWORD *)this + 165) = 1140195328;
  }
  else
  {
    *((_DWORD *)this + 164) = 1134559232;
    *((_DWORD *)this + 165) = 1143209984;
  }
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"StartMode=Proactive", 0x14u, 0x13u);
  v4 = CSingleViewShellExperience::SetArgs((HSTRING *)this + 48, v16);
  v5 = v4;
  v16 = 0LL;
  if ( v4 < 0 )
  {
    v12 = 800LL;
    goto LABEL_17;
  }
  v6 = (_QWORD *)((char *)this + 712);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 712);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (char *)this + 712);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 807LL;
    goto LABEL_17;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)*v6 + 24LL))(
         *v6,
         0LL,
         (char *)this + 24,
         (char *)this + 696);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 808LL;
    goto LABEL_17;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)*v6 + 24LL))(
         *v6,
         26LL,
         (char *)this + 24,
         (char *)this + 700);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 809LL;
    goto LABEL_17;
  }
  v7 = RegisterWindowMessageW(L"CortanaExperienceManager.ResetActivationTimeoutPolicyMessage");
  *((_DWORD *)this + 188) = v7;
  if ( !v7 )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( (v5 & 0x80000000) == 0 )
      return v5;
    v13 = v5;
    v12 = 811LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v13);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)*v6 + 24LL))(
         *v6,
         v7,
         (char *)this + 24,
         (char *)this + 756);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 812LL;
    goto LABEL_17;
  }
  v9 = RegisterWindowMessageW(L"CortanaExperienceManager.DeferredHideMessage");
  *((_DWORD *)this + 192) = v9;
  if ( v9 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)*v6 + 24LL))(
           *v6,
           v9,
           (char *)this + 24,
           (char *)this + 772);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v10 = RtlSubscribeWnfStateChangeNotification(
              (PVOID *)this + 84,
              WNF_TMCN_ISTABLETMODE,
              0,
              (PWNF_USER_CALLBACK)CCortanaExperienceManager::ShellModeWNFCallback,
              this,
              0LL,
              0,
              1u);
      v5 = v10 | 0x10000000;
      if ( v10 >= 0 )
        return 0LL;
      v13 = v5;
      v12 = 818LL;
      goto LABEL_19;
    }
    v12 = 815LL;
    goto LABEL_17;
  }
  return wil::details::in1diag3::Return_GetLastErrorPreRelease(
           retaddr,
           (void *)0x32E,
           (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
           v8);
}
