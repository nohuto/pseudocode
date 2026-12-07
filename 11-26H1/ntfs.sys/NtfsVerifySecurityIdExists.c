/*
 * XREFs of NtfsVerifySecurityIdExists
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid
 * Callees:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 */

bool __fastcall NtfsVerifySecurityIdExists(_QWORD *a1, int a2)
{
  __int64 v2; // rax
  bool v3; // bl
  PVOID Bcb; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = a1[13];
  Bcb = 0LL;
  v6 = 0LL;
  v3 = MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, v2, a2, &v6, &Bcb);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return v3;
}
