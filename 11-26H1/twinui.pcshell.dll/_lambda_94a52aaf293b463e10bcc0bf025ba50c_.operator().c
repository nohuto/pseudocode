/*
 * XREFs of ??R_lambda_94a52aaf293b463e10bcc0bf025ba50c_@@QEBA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_94a52aaf293b463e10bcc0bf025ba50c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?CanPinToTaskbar@TaskbarPinHelper@@YAJPEAUIShellItem@@PEA_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetAppsFolderItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_94a52aaf293b463e10bcc0bf025ba50c_::operator()(__int64 a1)
{
  bool *v2; // r8
  const char *v3; // r9
  __int64 result; // rax
  int CanPinToTaskbar; // eax
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  TaskbarPinHelper *v9; // [rsp+50h] [rbp+8h] BYREF

  std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(**(_QWORD **)(a1 + 8) + 24LL), v6);
  v7 = 0LL;
  try
  {
    TryGetAppsFolderItem(&v9, (SecondaryTileIdentifierHelpers **)v6, (__int64)&v7);
    result = (__int64)v9;
    if ( v9 )
    {
      CanPinToTaskbar = TaskbarPinHelper::CanPinToTaskbar(v9, *(struct IShellItem **)(a1 + 16), v2);
      if ( CanPinToTaskbar < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          740LL,
          (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
          (const char *)(unsigned int)CanPinToTaskbar,
          v6[0]);
      }
      result = (__int64)v9;
    }
    if ( result )
    {
      result = winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v9);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x2E7,
             (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
             v3);
  }
  return result;
}
