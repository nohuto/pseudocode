/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_d6e66c85ed7a2d879ab85d68ca4ac8d1_@@UIImmersiveLauncher@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x180128490
 * Callers:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 * Callees:
 *     ?IsVisible@CImmersiveLauncher@@UEAAJPEAH@Z @ 0x180111FA0 (-IsVisible@CImmersiveLauncher@@UEAAJPEAH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_d6e66c85ed7a2d879ab85d68ca4ac8d1_,IImmersiveLauncher>(
        int **a1,
        CImmersiveLauncher *a2)
{
  __int64 (__fastcall *v2)(CImmersiveLauncher *, int *); // rdi

  v2 = *(__int64 (__fastcall **)(CImmersiveLauncher *, int *))(*(_QWORD *)a2 + 80LL);
  if ( v2 == CImmersiveLauncher::IsVisible )
    return CImmersiveLauncher::IsVisible(a2, *a1);
  else
    return v2(a2, *a1);
}
