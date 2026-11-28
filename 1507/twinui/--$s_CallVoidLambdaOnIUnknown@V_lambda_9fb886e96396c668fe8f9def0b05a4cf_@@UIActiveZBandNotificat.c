/*
 * XREFs of ??$s_CallVoidLambdaOnIUnknown@V_lambda_9fb886e96396c668fe8f9def0b05a4cf_@@UIActiveZBandNotificationForMonitor@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x18028B910
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_9fb886e96396c668fe8f9def0b05a4cf_,IActiveZBandNotificationForMonitor>(
        unsigned int *a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int))(*(_QWORD *)a2 + 24LL))(
           a2,
           *a1,
           a1[1],
           *((_QWORD *)a1 + 1),
           a1[4]);
}
