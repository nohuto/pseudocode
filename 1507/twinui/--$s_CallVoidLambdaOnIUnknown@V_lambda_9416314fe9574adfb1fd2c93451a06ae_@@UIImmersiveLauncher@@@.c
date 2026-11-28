/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_9416314fe9574adfb1fd2c93451a06ae_@@UIImmersiveLauncher@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x18028B820
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_9416314fe9574adfb1fd2c93451a06ae_,IImmersiveLauncher>(
        _QWORD *a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, *a1, a1[1], a1[2]);
}
