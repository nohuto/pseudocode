/*
 * XREFs of WPP_SF__guid_ @ 0x1401BDF74
 * Callers:
 *     FseWskAcceptEvent @ 0x1401BD510 (FseWskAcceptEvent.c)
 *     CleanupPartition @ 0x1401BEDF0 (CleanupPartition.c)
 *     CloseSocketForPartition @ 0x1401BEE9C (CloseSocketForPartition.c)
 *     FseCloseConnectionSocket @ 0x1401BF7E0 (FseCloseConnectionSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1401BFCE0 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpReceive @ 0x1401BFF70 (FseWskOpReceive.c)
 *     FseProcessIncomingMessages @ 0x1401C0A4C (FseProcessIncomingMessages.c)
 *     SendInvalidVersionResponse @ 0x1401C1D8C (SendInvalidVersionResponse.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF__guid_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           16LL,
           0LL);
}
