/*
 * XREFs of WPP_RECORDER_SF_qDc
 * Callers:
 *     ?ndisIovCreateVPort@@YAEPEAU_NDIS_REQ_TRACKER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qDc(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v7; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v9; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ndisWppFastTraceMessage(&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids, 0x36u, va, 8LL, va1, 4LL, va2, 1LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x1Au,
           (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
           0x36u,
           va,
           8LL,
           va1,
           4LL,
           va2,
           1LL,
           0LL);
}
