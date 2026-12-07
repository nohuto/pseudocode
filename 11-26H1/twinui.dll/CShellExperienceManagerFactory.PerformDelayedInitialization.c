/*
 * XREFs of ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceManagerFactory::PerformDelayedInitialization(CShellExperienceManagerFactory *this)
{
  RTL_SRWLOCK *v1; // rdi
  HRESULT v2; // eax
  int ExperienceManager; // eax
  __int64 v4; // rdx
  ExperienceManagerUtils *v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // r9d
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HRESULT v11; // eax
  int v12; // eax
  HRESULT v13; // eax
  int v14; // eax
  HRESULT v15; // eax
  int v16; // eax
  HRESULT v17; // eax
  int v18; // eax
  struct IInspectable *v19; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v19 = 0LL;
  v1 = (RTL_SRWLOCK *)((char *)this + 72);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  string = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.Host", 0x25u, &hstringHeader, &string);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
  }
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v1, string, &v19);
  v8 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v9 = 206LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)ExperienceManager);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    return v8;
  }
  if ( ExperienceManagerUtils::IsPreReleaseExperience(v5, v4, v6, v7) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    string = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.Test",
      0x26u,
      0x25u);
    ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v1, string, &v19);
    v8 = ExperienceManager;
    if ( ExperienceManager < 0 )
    {
      v9 = 209LL;
      goto LABEL_8;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  string = 0LL;
  v11 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.ScreenClipping", 0x2Fu, &hstringHeader, &string);
  if ( v11 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
  }
  v12 = CShellExperienceManagerFactory::GetExperienceManager(v1, string, &v19);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      212LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  string = 0LL;
  v13 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.PenWorkspace", 0x2Du, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
  }
  v14 = CShellExperienceManagerFactory::GetExperienceManager(v1, string, &v19);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      218LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  string = 0LL;
  v15 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.Insights", 0x29u, &hstringHeader, &string);
  if ( v15 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
  }
  v16 = CShellExperienceManagerFactory::GetExperienceManager(v1, string, &v19);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      220LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v16);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  string = 0LL;
  v17 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.NetworkFlyout", 0x2Eu, &hstringHeader, &string);
  if ( v17 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
  }
  v18 = CShellExperienceManagerFactory::GetExperienceManager(v1, string, &v19);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      221LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v18);
  }
  if ( v19 )
  {
    ((void (__fastcall *)(struct IInspectable *))v19->lpVtbl->Release)(v19);
  }
  return 0LL;
}
