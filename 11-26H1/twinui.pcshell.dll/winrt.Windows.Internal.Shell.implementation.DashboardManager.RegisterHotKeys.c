/*
 * XREFs of ?RegisterHotKeys@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 * Callers:
 *     ?subscribe_to_services@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WidgetsOSState@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::RegisterHotKeys(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        __int64 a2,
        char a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _DWORD v7[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+3Ch] [rbp-2Ch]
  int v9; // [rsp+44h] [rbp-24h]
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7[0] = 0;
  v7[1] = 102;
  v7[2] = 16392;
  v8 = 87LL;
  v9 = 76;
  v10 = 16394;
  v11 = 8;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WidgetsOSState>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WidgetsOSState>::GetImpl'::`2'::impl,
    1u,
    a3);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, winrt::Windows::Internal::Shell::implementation::DashboardManager *, char *))(**((_QWORD **)this + 25) + 56LL))(
         *((_QWORD *)this + 25),
         2LL,
         v7,
         this,
         (char *)this + 212);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1343LL,
    (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
