/*
 * XREFs of NtfsRepairGetTopLevelIrpContext @ 0x140041984
 * Callers:
 *     NtfsPostRepairRequest @ 0x140001898 (NtfsPostRepairRequest.c)
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairGetTopLevelIrpContext(__int64 a1)
{
  PIRP TopLevelIrp; // rax
  __int64 result; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  if ( !TopLevelIrp )
    return *(_QWORD *)(a1 + 144);
  if ( !*((_BYTE *)TopLevelIrp + 1) )
    return *(_QWORD *)(a1 + 144);
  result = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL);
  if ( (*(_DWORD *)(result + 4) & 0x200) == 0 )
    return *(_QWORD *)(a1 + 144);
  return result;
}
