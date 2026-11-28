/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_1f238f7b226ad71d2082ff8a1fd10f7a_@@UIImmersiveLauncher@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x18028B4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_1f238f7b226ad71d2082ff8a1fd10f7a_,IImmersiveLauncher>(
        unsigned int *a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(a2, *a1, a1[1]);
}
