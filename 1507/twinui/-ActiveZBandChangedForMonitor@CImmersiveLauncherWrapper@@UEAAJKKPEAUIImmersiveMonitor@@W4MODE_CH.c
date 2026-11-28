/*
 * XREFs of ?ActiveZBandChangedForMonitor@CImmersiveLauncherWrapper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18028BB50
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::ActiveZBandChangedForMonitor(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5)
{
  _DWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+40h] [rbp-18h]

  v6[0] = a2;
  v6[1] = a3;
  v7 = a4;
  v8 = a5;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           (CAgileObjectContainer **)(a1 - 40),
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_9fb886e96396c668fe8f9def0b05a4cf_,IActiveZBandNotificationForMonitor>,
           v6,
           &GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f,
           3u);
}
