/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_b9f5840beecbd542dceec144e8e141b5_@@UIImmersiveShellHookNotification@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x180128560
 * Callers:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 * Callees:
 *     ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0 (-OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_b9f5840beecbd542dceec144e8e141b5_,IImmersiveShellHookNotification>(
        _QWORD *a1,
        CImmersiveLauncher *a2)
{
  __int64 (__fastcall *v2)(CImmersiveLauncher *); // rdi

  v2 = *(__int64 (__fastcall **)(CImmersiveLauncher *))(*(_QWORD *)a2 + 24LL);
  if ( v2 == CImmersiveLauncher::OnShellHookMessage )
    return CImmersiveLauncher::OnShellHookMessage(a2);
  else
    return ((__int64 (__fastcall *)(CImmersiveLauncher *, _QWORD, _QWORD))v2)(a2, *a1, a1[1]);
}
