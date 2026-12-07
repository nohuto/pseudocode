/*
 * XREFs of MiUpdateVadStartVpn
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateVad
 *     MiFindEmptyAddressRangeDownTree
 *     MiInitializeDataVad
 *     MiInitializeImageVad
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiReserveUserMemoryInsertVad
 *     MiUnmapViewOfSectionPrepare
 * Callees:
 *     <none>
 */

void __fastcall MiUpdateVadStartVpn(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 24) = a2;
  *(_BYTE *)(a1 + 32) = BYTE4(a2);
}
