/*
 * XREFs of McTemplateU0jq_EtwEventWriteTransfer
 * Callers:
 *     ?OnCreateAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@K@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0jq_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+40h] [rbp-38h]
  __int64 v7; // [rsp+48h] [rbp-30h]
  int *v8; // [rsp+50h] [rbp-28h]
  __int64 v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+98h] [rbp+20h] BYREF

  v10 = a4;
  v6 = a3;
  v8 = &v10;
  v7 = 16LL;
  v9 = 4LL;
  return McGenEventWrite_EtwEventWriteTransfer(
           &Microsoft_Windows_Dwm_Udwm_Provider_Context,
           &UdwmAnimationClock_Create,
           a3,
           3u,
           &v5);
}
