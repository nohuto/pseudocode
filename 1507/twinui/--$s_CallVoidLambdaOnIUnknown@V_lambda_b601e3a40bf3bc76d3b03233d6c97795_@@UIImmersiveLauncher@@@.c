/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_b601e3a40bf3bc76d3b03233d6c97795_@@UIImmersiveLauncher@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x18028B9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_b601e3a40bf3bc76d3b03233d6c97795_,IImmersiveLauncher>(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 56LL))(
           a2,
           *(_QWORD *)a1,
           *(unsigned int *)(a1 + 8));
}
