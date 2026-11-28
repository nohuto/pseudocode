/*
 * XREFs of NtfsMapAttributeValue @ 0x1C0099518
 * Callers:
 *     NtfsInitializeUpcaseInfo @ 0x1C0021A30 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     NtfsMapExistingEas @ 0x1C00993DC (NtfsMapExistingEas.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtfsAddToAttributeList @ 0x1C0103200 (NtfsAddToAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C0113184 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01152A8 (TxfUpdateTopsMetadataStream.c)
 *     UpdateAttributeListEntry @ 0x1C0163350 (UpdateAttributeListEntry.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsSetBitmapBits @ 0x1C0185B7C (NtfsSetBitmapBits.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C01B1F14 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C01D1198 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C00B5F5C (NtfsMapStream.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 */

unsigned __int64 __fastcall NtfsMapAttributeValue(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, _QWORD *a5, int **a6)
{
  __int64 v6; // r10
  int *v10; // rbx
  unsigned __int64 result; // rax
  int v12; // r8d
  __int64 Scb; // rax
  __int64 v14; // rsi
  __int64 v15; // r9
  _WORD v16[4]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+48h] [rbp-10h]

  v6 = (__int64)a6;
  v10 = *a6;
  if ( *((_BYTE *)*a6 + 8) )
  {
    v12 = *v10;
    v16[0] = 2 * *((unsigned __int8 *)v10 + 9);
    v16[1] = v16[0];
    v17 = (__int64)v10 + *((unsigned __int16 *)v10 + 5);
    Scb = NtfsCreateScb(a1, a2, v12, (unsigned int)v16, 0, 0LL, (__int64)&a6);
    v14 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v10);
    NtfsCreateInternalAttributeStream(a1, v14, 0LL, 0LL, L"&(", 0LL);
    v15 = (unsigned int)v10[12];
    if ( (unsigned int)v15 > 0x40000 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073740761, 200403);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200403LL);
    }
    NtfsMapStream(a1, v14, 0LL, v15, a5, a3);
    result = (unsigned int)v10[12];
    *a4 = result;
  }
  else
  {
    *a3 = (char *)v10 + *((unsigned __int16 *)v10 + 10);
    *a4 = v10[4];
    result = (unsigned __int64)a5;
    *a5 = *(_QWORD *)(v6 + 16);
    *(_QWORD *)(v6 + 16) = 0LL;
  }
  return result;
}
