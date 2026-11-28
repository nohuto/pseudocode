/*
 * XREFs of ?UpdateScaleContext@@YAXXZ @ 0x1800120DC
 * Callers:
 *     ??R?$__func@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$$A6AXXZ@__function@wistd@@UEAAXXZ @ 0x1800120D0 (--R-$__func@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$$A6AXXZ@__function@wistd@@UEAAXXZ.c)
 * Callees:
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18001216C (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall UpdateScaleContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &ApplicabilityEngine_ETW_Provider_Context,
      &UpdateScaleContext_Start,
      a3,
      1LL,
      v4);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(&ApplicabilityEngine_ETW_Provider_Context, &UpdateScaleContext_Stop, v3, 1LL, v4);
}
