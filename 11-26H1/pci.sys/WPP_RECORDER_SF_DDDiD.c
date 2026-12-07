/*
 * XREFs of WPP_RECORDER_SF_DDDiD
 * Callers:
 *     PciFunctionLevelDeviceReset
 *     PciSecondaryBusReset
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDiD(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, char a6, ...)
{
  __int64 v9; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v11; // [rsp+C8h] [rbp+40h] BYREF
  va_list va1; // [rsp+C8h] [rbp+40h]
  __int64 v13; // [rsp+D0h] [rbp+48h] BYREF
  va_list va2; // [rsp+D0h] [rbp+48h]
  va_list va3; // [rsp+D8h] [rbp+50h] BYREF

  va_start(va3, a6);
  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      a4,
      &a6,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      8LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           1u,
           (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
           a4,
           &a6,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           8LL,
           va3,
           4LL,
           0LL);
}
