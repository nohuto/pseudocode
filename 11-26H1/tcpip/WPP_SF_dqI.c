/*
 * XREFs of WPP_SF_dqI @ 0x14019C290
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x14019B620 (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_dqI(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
}
