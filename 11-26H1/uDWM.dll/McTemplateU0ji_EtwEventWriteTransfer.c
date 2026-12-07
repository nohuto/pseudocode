/*
 * XREFs of McTemplateU0ji_EtwEventWriteTransfer
 * Callers:
 *     ?_SetTime@CAnimationClock@@AEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 *     ?End@CAnimationClock@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG McTemplateU0ji_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+40h] [rbp-38h]
  __int64 v6; // [rsp+48h] [rbp-30h]
  va_list v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h]
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  v5 = a3;
  va_copy(v7, va);
  v6 = 16LL;
  v8 = 8LL;
  return McGenEventWrite_EtwEventWriteTransfer(&Microsoft_Windows_Dwm_Udwm_Provider_Context, a2, a3, 3u, &v4);
}
