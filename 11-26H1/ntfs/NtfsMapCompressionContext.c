/*
 * XREFs of NtfsMapCompressionContext @ 0x1400242E0
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapCompressionContext(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  int v3; // r8d
  PVOID result; // rax
  __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 48);
  v3 = 32;
  if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    v3 = 16;
  if ( v2 )
  {
    if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
      return *(PVOID *)(v2 + 24);
    v5 = *(_QWORD *)(a1 + 48);
    return MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, v3 | 0x40000000u);
  }
  result = *(PVOID *)(a1 + 56);
  if ( result )
    return result;
  v5 = *(_QWORD *)(a2 + 8);
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
    v3 = 32;
  if ( v5 )
  {
    if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
      return *(PVOID *)(v5 + 24);
    return MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, v3 | 0x40000000u);
  }
  return *(PVOID *)(a2 + 112);
}
