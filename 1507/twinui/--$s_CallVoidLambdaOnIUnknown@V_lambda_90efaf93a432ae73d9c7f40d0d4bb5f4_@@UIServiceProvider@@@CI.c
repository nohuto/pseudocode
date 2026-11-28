/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_90efaf93a432ae73d9c7f40d0d4bb5f4_@@UIServiceProvider@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x18028B7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_90efaf93a432ae73d9c7f40d0d4bb5f4_,IServiceProvider>(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a2 + 24LL))(
           a2,
           a1,
           a1 + 16,
           *(_QWORD *)(a1 + 32));
}
