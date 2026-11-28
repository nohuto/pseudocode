/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_301f82423baf7db5dbab3cd809730e45_@@UIImmersiveLauncher@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x18028B4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_301f82423baf7db5dbab3cd809730e45_,IImmersiveLauncher>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a2;
  v4 = *(_OWORD *)(a1 + 16);
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int128 *, _DWORD, _DWORD))(v2 + 168))(
           a2,
           *(_QWORD *)a1,
           *(_QWORD *)(a1 + 8),
           &v4,
           *(_DWORD *)(a1 + 32),
           *(_DWORD *)(a1 + 36));
}
