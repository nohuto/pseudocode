/*
 * XREFs of NtfsFreeRepairItem @ 0x1C003C4B0
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C003CE48 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C003D3D0 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1C0170A5C (NtfsUninitializeCorruptionReference.c)
 */

void __fastcall NtfsFreeRepairItem(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)P[18];
  if ( v2 )
    ObfDereferenceObject(v2);
  v3 = (void *)P[21];
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  NtfsUninitializeCorruptionReference(P + 12);
  ExFreePoolWithTag(P, 0);
  _InterlockedIncrement((_DWORD *)&xmmword_1C0070560 + 1);
}
