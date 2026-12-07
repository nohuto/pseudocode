/*
 * XREFs of _lambda_6344d169473f37ddb9d53f6f6c67050d_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_6344d169473f37ddb9d53f6f6c67050d__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_6344d169473f37ddb9d53f6f6c67050d_::operator()(__int64 a1, IUnknown **a2)
{
  int v4; // eax
  HRESULT v5; // eax
  IUnknown *v6; // rcx
  signed int v7; // eax
  __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-28h] BYREF
  __int128 v11; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  signed int v13; // [rsp+80h] [rbp+8h] BYREF
  IUnknown **v14; // [rsp+88h] [rbp+10h]

  v14 = a2;
  v4 = winrt::Windows::Internal::Shell::implementation::DashboardManager::DisableWindowHardeningPolicy();
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1826LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = CoAllowSetForegroundWindow(*a2, 0LL);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1827LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v5);
  }
  v6 = *a2;
  v10 = 0;
  v11 = 0LL;
  v8 = *(_OWORD *)(a1 + 28);
  v9 = *(_OWORD *)(a1 + 8);
  v7 = ((__int64 (__fastcall *)(IUnknown *, __int128 *, _QWORD, __int128 *))v6->lpVtbl[2].QueryInterface)(
         v6,
         &v9,
         *(unsigned int *)(a1 + 24),
         &v8);
  winrt::check_hresult(&v13, v7, &v10);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
}
