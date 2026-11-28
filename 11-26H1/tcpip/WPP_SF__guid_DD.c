/*
 * XREFs of WPP_SF__guid_DD @ 0x1401C1F04
 * Callers:
 *     FseProcessIncomingMessages @ 0x1401C0A4C (FseProcessIncomingMessages.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF__guid_DD(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  int v5[6]; // [rsp+60h] [rbp-18h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, a4);
  v5[0] = 1024;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, __int64 *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
           a2,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           v5,
           4LL,
           0LL);
}
