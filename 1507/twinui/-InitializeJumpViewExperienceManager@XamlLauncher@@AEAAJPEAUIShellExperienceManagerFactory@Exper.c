/*
 * XREFs of ?InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B41C4
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800B47A0 (-PerformDelayedInitialization@XamlLauncher@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006A620 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?QueryInterface@CJumpViewExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077900 (-QueryInterface@CJumpViewExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::InitializeJumpViewExperienceManager(
        XamlLauncher *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *a2)
{
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, HSTRING, struct IInspectable **); // rdi
  int ExperienceManager; // eax
  unsigned int v6; // ebx
  void **v7; // rdi
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rsi
  int Interface; // eax
  volatile int *v10; // rdx
  __int64 v12; // rdx
  struct IInspectable *v13; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v13, (volatile int *)a2);
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.JumpView",
    0x2Au,
    0x29u);
  v4 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, HSTRING, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
  if ( v4 == CShellExperienceManagerFactory::GetExperienceManager )
    ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager((RTL_SRWLOCK *)a2, v15, &v13);
  else
    ExperienceManager = v4((RTL_SRWLOCK *)a2, v15, &v13);
  v6 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v12 = 510LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)v6);
    goto LABEL_8;
  }
  v7 = (void **)((char *)this + 96);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((char *)this + 96);
  QueryInterface = v13->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CJumpViewExperienceManager::QueryInterface )
    Interface = CJumpViewExperienceManager::QueryInterface(
                  (CJumpViewExperienceManager *)v13,
                  &GUID_58a98b87_ed3c_4e12_b5df_c72bf4470aee,
                  v7);
  else
    Interface = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, void **))QueryInterface)(
                  v13,
                  &GUID_58a98b87_ed3c_4e12_b5df_c72bf4470aee,
                  v7);
  v6 = Interface;
  if ( Interface < 0 )
  {
    v12 = 511LL;
    goto LABEL_13;
  }
  v6 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v13, v10);
  return v6;
}
