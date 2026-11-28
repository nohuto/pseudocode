/*
 * XREFs of NtfsAddIndexEntry @ 0x1C00B07AC
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C003D9C4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsAddNameToParent @ 0x1C00B0360 (NtfsAddNameToParent.c)
 *     DeleteFromIndex @ 0x1C00DE690 (DeleteFromIndex.c)
 *     NtfsAddDosOnlyName @ 0x1C00FBA50 (NtfsAddDosOnlyName.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C015BA34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0161860 (NtfsUpdateFileNameFlags.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01A45D4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     AddToIndex @ 0x1C00B0A58 (AddToIndex.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall NtfsAddIndexEntry(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v10; // rdi
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-248h]
  int v15; // [rsp+28h] [rbp-240h]
  _QWORD v16[46]; // [rsp+B0h] [rbp-1B8h] BYREF

  if ( a6 )
  {
    v10 = a6;
  }
  else
  {
    v10 = v16;
    memset(v16, 0, sizeof(v16));
    memset(v16, 0, 0x58uLL);
    v16[12] = &v16[14];
    LOWORD(v16[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry(a1, a2, a3, (__int64)v10);
    if ( (unsigned __int8)FindNextIndexEntry(a1, a2, 0, (__int64)v10, 0, 0LL) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1312399, 0, v15);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1100014068FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1312399);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1312399LL);
    }
  }
  v11 = *(_QWORD *)(a2 + 512);
  if ( v11 )
    ++*(_DWORD *)(v11 + 224);
  v10[38] = v10[13];
  result = AddToIndex(a1, a2, a7, 0);
  v13 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(v13 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    result = TxfUpdateTxfDataAttributeMembers(a1, v13, v14, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !a6 )
    return NtfsCleanupIndexContext(a1, v10);
  return result;
}
