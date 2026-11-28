/*
 * XREFs of WPP_SF_DDDDi @ 0x1401C1E7C
 * Callers:
 *     FseProcessPortReserveRequest @ 0x1400F5050 (FseProcessPortReserveRequest.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDDDi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids);
}
