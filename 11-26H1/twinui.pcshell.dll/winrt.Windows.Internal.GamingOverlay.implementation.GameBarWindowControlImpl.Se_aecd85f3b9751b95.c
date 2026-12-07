/*
 * XREFs of ?SetIsResizingEnabled@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEB_N@Z
 * Callers:
 *     ?ApplyPendingValues@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?IsResizingEnabled@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAX_N@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetIsResizingEnabled(
        __int64 a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rax
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-28h]
  unsigned __int16 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 )
  {
    v11 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v11);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        687LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)(unsigned int)v6,
        v9);
    }
    v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 112LL);
    if ( *a3 )
    {
      result = v7(v11, 255LL, 17LL);
      if ( (int)result < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          691LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
          (const char *)(unsigned int)result,
          v9);
      }
    }
    else
    {
      result = v7(v11, 255LL, 16LL);
      if ( (int)result < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          696LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
          (const char *)(unsigned int)result,
          v9);
      }
    }
    *(_BYTE *)(a1 + 155) = 0;
    if ( v11 )
    {
      return winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v11);
    }
  }
  else
  {
    LOBYTE(v10) = *a3;
    HIBYTE(v10) = 1;
    result = v10;
    *(_WORD *)(a1 + 154) = v10;
  }
  return result;
}
