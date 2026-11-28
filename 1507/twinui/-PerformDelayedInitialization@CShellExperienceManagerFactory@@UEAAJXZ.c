/*
 * XREFs of ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x1800D3960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006A620 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceManagerFactory::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  volatile int *v2; // rdx
  int ExperienceManager; // eax
  unsigned int v4; // ebx
  volatile int *v5; // rdx
  volatile int *v6; // rdx
  __int64 v8; // rdx
  struct IInspectable *v9[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v11; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9[1] = (struct IInspectable *)-2LL;
  v9[0] = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)v9, v2);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(this + 7, v11, v9);
  v4 = ExperienceManager;
  v11 = 0LL;
  if ( ExperienceManager < 0 )
  {
    v8 = 174LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)ExperienceManager);
    goto LABEL_4;
  }
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Test",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)v9, v5);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(this + 7, v11, v9);
  v4 = ExperienceManager;
  v11 = 0LL;
  if ( ExperienceManager < 0 )
  {
    v8 = 175LL;
    goto LABEL_7;
  }
  v4 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)v9, v6);
  return v4;
}
