/*
 * XREFs of NtfsVerifySecurityIdExists @ 0x1C01A751C
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00DC5B4 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 */

bool __fastcall NtfsVerifySecurityIdExists(__int64 a1, int a2)
{
  __int64 v2; // rax
  bool v3; // bl
  PVOID Bcb; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  Bcb = 0LL;
  v3 = MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, v2, a2, &v6, &Bcb);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v3;
}
