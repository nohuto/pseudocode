/*
 * XREFs of RtlpLogSetLastWin32ErrorEvent
 * Callers:
 *     RtlQueryUnbiasedInterruptTime
 *     RtlSetLastWin32Error
 *     TppRaiseInvalidParameter
 * Callees:
 *     __security_check_cookie
 *     EtwpEventWriteFull
 */

__int64 __fastcall RtlpLogSetLastWin32ErrorEvent(int a1)
{
  _QWORD v2[2]; // [rsp+50h] [rbp-28h] BYREF
  int v3; // [rsp+80h] [rbp+8h] BYREF

  v3 = a1;
  v2[1] = 4LL;
  v2[0] = &v3;
  return EtwpEventWriteFull(
           g_hUserDiagnosticProvider,
           (__int64)&SetLastWin32ErrorEvent,
           0LL,
           0,
           0,
           0LL,
           0LL,
           1u,
           (__int64)v2);
}
