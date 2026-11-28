/*
 * XREFs of ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180063E20
 * Callers:
 *     ?OnLauncherVisibilityChanged@LauncherContract@@QEAAJ_N@Z @ 0x18001210C (-OnLauncherVisibilityChanged@LauncherContract@@QEAAJ_N@Z.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x1800FB750 (-Destroy@LauncherContract@@UEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall LauncherContract::UnregisterContract(LauncherContract *this)
{
  unsigned int v1; // ebp
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 16);
  if ( !v1 )
    return 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *((_DWORD *)this + 16) = 0;
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x68,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v4,
    v6);
  return v5;
}
