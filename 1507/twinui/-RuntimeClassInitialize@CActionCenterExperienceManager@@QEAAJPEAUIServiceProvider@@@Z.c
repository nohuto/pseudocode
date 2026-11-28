/*
 * XREFs of ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800D3E4C
 * Callers:
 *     ??$MakeAndInitialize@VCActionCenterExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800D2FB0 (--$MakeAndInitialize@VCActionCenterExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@D.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SubscribeToShellReadyWnf@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800D3DF0 (-SubscribeToShellReadyWnf@CActionCenterExperienceManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800E1F6C (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800E2198 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CActionCenterExperienceManager::RuntimeClassInitialize(
        CActionCenterExperienceManager *this,
        struct IServiceProvider *a2)
{
  struct IWeakReferenceSource *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  char *v7; // r14
  int ready; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12[2]; // [rsp+38h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-29h] BYREF
  HSTRING v14; // [rsp+60h] [rbp-11h]
  HSTRING_HEADER v15; // [rsp+68h] [rbp-9h] BYREF
  HSTRING v16; // [rsp+80h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v12[1] = -2LL;
  v4 = (struct IWeakReferenceSource *)((char *)this + 16);
  if ( !this )
    v4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.ActionCenter",
    0x2Eu,
    0x2Du);
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v5 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CActionCenterExperienceManager *)((char *)this + 88),
         v4,
         a2,
         v16,
         v14);
  v6 = v5;
  v16 = 0LL;
  v14 = 0LL;
  if ( v5 < 0 )
  {
    v10 = 221LL;
LABEL_18:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 48);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (char *)this + 384);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 225LL;
    goto LABEL_18;
  }
  v7 = (char *)this + 40;
  if ( !this )
    v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 48) + 32LL))(
         *((_QWORD *)this + 48),
         v7,
         (char *)this + 392);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 227LL;
    goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 50);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_InputHostLayout,
         &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
         (char *)this + 400);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 229LL;
    goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 53);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (char *)this + 424);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 233LL;
    goto LABEL_18;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(**((_QWORD **)this + 53) + 24LL))(
         *((_QWORD *)this + 53),
         0LL,
         (char *)this + 48,
         (char *)this + 416);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 235LL;
    goto LABEL_18;
  }
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 55);
  ready = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &IID_IRealmActivationHistory,
            &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
            (char *)this + 440);
  v6 = ready;
  if ( ready < 0 )
  {
    v11 = 238LL;
LABEL_26:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)ready);
    goto LABEL_14;
  }
  ready = CActionCenterExperienceManager::SubscribeToShellReadyWnf((PVOID *)this);
  v6 = ready;
  if ( ready < 0 )
  {
    v11 = 240LL;
    goto LABEL_26;
  }
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ShellExperienceHostVS_ajf5g17290114!App",
    0x28u,
    0x27u);
  ready = CSingleViewShellExperience::AddTestAumid((CActionCenterExperienceManager *)((char *)this + 88), v14);
  v6 = ready;
  v14 = 0LL;
  if ( ready < 0 )
  {
    v11 = 242LL;
    goto LABEL_26;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
  return v6;
}
