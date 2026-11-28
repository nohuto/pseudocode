/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_e783139477bd6a9a51af328bebab8a60_@@UIImmersiveLauncher@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x18028BA60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_e783139477bd6a9a51af328bebab8a60_,IImmersiveLauncher>(
        unsigned int *a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 96LL))(a2, *a1, a1[1]);
}
