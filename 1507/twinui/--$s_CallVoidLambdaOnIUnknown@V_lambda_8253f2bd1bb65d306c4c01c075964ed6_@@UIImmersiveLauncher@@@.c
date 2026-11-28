/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_8253f2bd1bb65d306c4c01c075964ed6_@@UIImmersiveLauncher@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x180128520
 * Callers:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_8253f2bd1bb65d306c4c01c075964ed6_,IImmersiveLauncher>(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 184LL))(a2);
}
