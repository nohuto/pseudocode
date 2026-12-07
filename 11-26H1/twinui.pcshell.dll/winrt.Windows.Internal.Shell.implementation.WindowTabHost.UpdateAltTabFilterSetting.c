/*
 * XREFs of ?UpdateAltTabFilterSetting@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?OnSettingChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?perform_delayed_initialization@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateAltTabFilterSetting(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  char v3; // r8
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+18h]

  v2 = this + 77;
  AcquireSRWLockExclusive(this + 77);
  v11 = v2;
  v9 = 0;
  v10 = 4;
  if ( (int)SHWindowsPolicyGetValue((__int64)&POLID_MultiTaskingAltTabFilter, (__int64)&v9, (__int64)&v10) >= 0 && v9 )
  {
    v4 = --v9;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(PVOID, __int64, int *))(*(_QWORD *)this[20].Ptr + 40LL))(this[20].Ptr, 19LL, &v9);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        630LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
        (const char *)(unsigned int)v5);
    }
    v4 = v9;
  }
  if ( LODWORD(this[99].Ptr) != v4 )
  {
    LODWORD(this[99].Ptr) = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
      1u,
      v3);
    winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncAllAppWindows(
      (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)this,
      v6,
      v7);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
