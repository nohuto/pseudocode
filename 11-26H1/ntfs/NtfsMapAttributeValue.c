/*
 * XREFs of NtfsMapAttributeValue @ 0x1401607F0
 * Callers:
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsMapExistingEas @ 0x140161DA0 (NtfsMapExistingEas.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x140162520 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfMoveReparsePoint @ 0x14018C258 (TxfMoveReparsePoint.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1401B0710 (NtfsUpgradeAttributeDefTable.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsInitializeStorageReserve @ 0x1401F97D0 (NtfsInitializeStorageReserve.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetReparsePoint @ 0x1402137F0 (NtfsGetReparsePoint.c)
 *     UpdateAttributeListEntry @ 0x14022F344 (UpdateAttributeListEntry.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsInitializeUpcaseInfo @ 0x140231A68 (NtfsInitializeUpcaseInfo.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     TxfReadTopsMetadataStream @ 0x14026E9AC (TxfReadTopsMetadataStream.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 *     NtfsSetBitmapBits @ 0x140297EFC (NtfsSetBitmapBits.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1400E0D2C (NtfsRaiseFsLimitationStatusInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 */

PVOID *__fastcall NtfsMapAttributeValue(
        __int64 a1,
        __int64 a2,
        PVOID *a3,
        _DWORD *a4,
        PVOID *Bcb,
        LARGE_INTEGER FileOffset)
{
  LARGE_INTEGER v6; // r10
  __int64 v10; // rbx
  PVOID *result; // rax
  __int16 *v13; // rax
  __int64 v14; // r9
  __int16 *v15; // r15
  int v16; // r9d
  __int64 v17; // r8
  char v18[8]; // [rsp+40h] [rbp-38h] BYREF
  UNICODE_STRING v19; // [rsp+48h] [rbp-30h] BYREF

  v6 = FileOffset;
  v19 = 0LL;
  v18[0] = 0;
  v10 = *(_QWORD *)FileOffset.QuadPart;
  if ( *(_BYTE *)(*(_QWORD *)FileOffset.QuadPart + 8LL) )
  {
    v19.Length = 2 * *(unsigned __int8 *)(v10 + 9);
    v19.MaximumLength = v19.Length;
    v19.Buffer = (PWCH)(v10 + *(unsigned __int16 *)(v10 + 10));
    v13 = NtfsCreateScb(a1, a2, *(_DWORD *)v10, &v19, 0, 0LL, v18);
    v15 = v13;
    if ( (*((_DWORD *)v13 + 50) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v13, v10, v14);
    NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
    v17 = *(unsigned int *)(v10 + 48);
    if ( (unsigned int)v17 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x31111u);
      NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v10 + 48), 200977LL);
    }
    FileOffset.QuadPart = 0LL;
    if ( v17 > *((_QWORD *)v15 + 3) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        328988,
        v16,
        (_DWORD *)(*((_QWORD *)v15 + 23) + 8LL),
        *((_QWORD *)v15 + 23),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*((_QWORD *)v15 + 23) + 8LL),
        *((_QWORD *)v15 + 23),
        328988LL);
    }
    if ( !CcMapData(*((PFILE_OBJECT *)v15 + 35), &FileOffset, v17, 1u, Bcb, a3) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329015LL);
    result = (PVOID *)*(unsigned int *)(v10 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = (PVOID)(v10 + *(unsigned __int16 *)(v10 + 20));
    *a4 = *(_DWORD *)(v10 + 16);
    result = Bcb;
    *Bcb = *(PVOID *)(v6.QuadPart + 16);
    *(_QWORD *)(v6.QuadPart + 16) = 0LL;
  }
  return result;
}
