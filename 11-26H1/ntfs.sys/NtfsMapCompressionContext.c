/*
 * XREFs of NtfsMapCompressionContext
 * Callers:
 *     NtfsFinishBuffers
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapCompressionContext(__int64 a1, _IRP *a2)
{
  __int64 v2; // r10
  int v3; // r8d
  PVOID result; // rax
  PMDL MdlAddress; // rcx

  v2 = *(_QWORD *)(a1 + 48);
  v3 = 32;
  if ( (a2->Flags & 2) == 0 )
  {
    v3 = 16;
  }
  if ( v2 )
  {
    if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
    {
      return *(PVOID *)(v2 + 24);
    }
    MdlAddress = *(PMDL *)(a1 + 48);
    return MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, v3 | 0x40000000u);
  }
  result = *(PVOID *)(a1 + 56);
  if ( result )
  {
    return result;
  }
  MdlAddress = a2->MdlAddress;
  if ( (a2->Flags & 2) != 0 )
  {
    v3 = 32;
  }
  if ( MdlAddress )
  {
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      return MdlAddress->MappedSystemVa;
    }
    return MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, v3 | 0x40000000u);
  }
  return a2->UserBuffer;
}
