/*
 * XREFs of ?OnLauncherVisibilityChanged@LauncherContract@@QEAAJ_N@Z @ 0x18001210C
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_2af5073f435c36fe887e0e449135a87b_@@@@UEAAJJ@Z @ 0x1800078F0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_2af5073f435c36fe887e0e449135a87b_@@@@UEAAJJ@Z.c)
 * Callees:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001C500 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180063E20 (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall LauncherContract::OnLauncherVisibilityChanged(LauncherContract *this, char a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, __int64, __int64, char *); // rsi
  int v4; // eax
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD *)this + 9);
  if ( !v2 )
    return 0LL;
  if ( a2 )
  {
    if ( *((_DWORD *)this + 16)
      || ((v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v2 + 24LL),
           v7 = (_DWORD)this + 64,
           (char *)v3 != (char *)ShellTargetingTracker::RegisterContract)
        ? (v4 = v3(v2, 2LL, 1LL, (char *)this + 8))
        : (v4 = ShellTargetingTracker::RegisterContract(v2, 2LL, 1LL, (char *)this + 8)),
          v5 = v4,
          v4 >= 0) )
    {
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5F,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
        (const char *)(unsigned int)v4,
        v7);
    }
  }
  else
  {
    v5 = LauncherContract::UnregisterContract(this);
  }
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x56,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v5,
    v7);
  return (unsigned int)v5;
}
