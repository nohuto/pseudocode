/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_11d1f7a3c6d5d4685726f9d890fb2c51_@@UIImmersiveLayoutChanges@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x18028B3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_11d1f7a3c6d5d4685726f9d890fb2c51_,IImmersiveLayoutChanges>(
        unsigned int *a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(a2, *a1, *((_QWORD *)a1 + 1));
}
