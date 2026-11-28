/*
 * XREFs of NtfsUpdateFileTimestampsForModification @ 0x14015B680
 * Callers:
 *     NtfsPostWriteProcessing @ 0x14000EC90 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsPrepareMdlWriteA @ 0x1400DD210 (NtfsPrepareMdlWriteA.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsCopyWriteA @ 0x14015AEF0 (NtfsCopyWriteA.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 * Callees:
 *     <none>
 */

int __fastcall NtfsUpdateFileTimestampsForModification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int16 v6; // dx
  __int16 v7; // cx
  __int64 v8; // rcx
  int v9; // r11d
  int result; // eax
  __int16 v11; // cx
  __int64 v12; // rcx
  __int64 v13; // rdx

  if ( !a3 || (*(_BYTE *)(a3 + 4) & 0x70) == 0x70 )
  {
    v11 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    if ( (v11 & 7) != 0 )
    {
      v13 = MEMORY[0xFFFFF78000000014];
      if ( (v11 & 2) != 0 && *(_QWORD *)(a2 + 136) != MEMORY[0xFFFFF78000000014] )
        *(_QWORD *)(a2 + 136) = MEMORY[0xFFFFF78000000014];
      if ( (v11 & 4) != 0 && *(_QWORD *)(a2 + 144) != v13 )
        *(_QWORD *)(a2 + 144) = v13;
      if ( (v11 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v11 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0)
        && *(_QWORD *)(a2 + 192) != v13 )
      {
        *(_QWORD *)(a2 + 192) = v13;
      }
    }
    v12 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v12 + 4) & 7) != 0 )
      _InterlockedAnd16((volatile signed __int16 *)(v12 + 4), 0xFFF8u);
  }
  else
  {
    v5 = MEMORY[0xFFFFF78000000014];
    v6 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    v7 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    if ( (v7 & 7) != 0 )
    {
      if ( (v7 & 2) != 0 && *(_QWORD *)(a2 + 136) != MEMORY[0xFFFFF78000000014] )
        *(_QWORD *)(a2 + 136) = MEMORY[0xFFFFF78000000014];
      if ( (v7 & 4) != 0 && *(_QWORD *)(a2 + 144) != v5 )
        *(_QWORD *)(a2 + 144) = v5;
      if ( (v7 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v7 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0)
        && *(_QWORD *)(a2 + 192) != v5 )
      {
        *(_QWORD *)(a2 + 192) = v5;
      }
    }
    v8 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v8 + 4) & 7) != 0 )
      _InterlockedAnd16((volatile signed __int16 *)(v8 + 4), 0xFFF8u);
    if ( (*(_BYTE *)(a3 + 4) & 0x10) == 0 && (v6 & 2) == 0 )
      *(_QWORD *)(a2 + 136) = v5;
    if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0 && (v6 & 4) == 0 )
      *(_QWORD *)(a2 + 144) = v5;
    v9 = *(_DWORD *)(a3 + 4);
    if ( (v9 & 0x40) == 0
      && (v6 & 1) == 0
      && ((dword_140099CC4 & 1) == 0 || (v9 & 0x30) != 0x30 || (v6 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
    {
      *(_QWORD *)(a2 + 192) = v5;
    }
  }
  result = *(_DWORD *)(a1 + 80) | 0x1000;
  *(_DWORD *)(a1 + 80) = result;
  return result;
}
