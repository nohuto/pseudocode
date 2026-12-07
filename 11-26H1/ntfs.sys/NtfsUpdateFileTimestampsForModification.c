/*
 * XREFs of NtfsUpdateFileTimestampsForModification
 * Callers:
 *     NtfsCommonWrite
 *     NtfsCopyWriteA
 *     NtfsOffloadWrite
 *     NtfsOpenAttributeInExistingFile
 *     NtfsPostWriteProcessing
 *     NtfsPrepareMdlWriteA
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsStreamRename
 *     NtfsZeroRangeInStream
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     <none>
 */

int __fastcall NtfsUpdateFileTimestampsForModification(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v5; // dx
  __int16 v6; // cx
  __int64 v7; // rcx
  int v8; // r11d
  int result; // eax
  __int16 v10; // cx
  __int64 v11; // rcx

  if ( !a3 || (*(_BYTE *)(a3 + 4) & 0x70) == 0x70 )
  {
    v10 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    if ( (v10 & 7) != 0 )
    {
      if ( (v10 & 2) != 0 && *(_QWORD *)(a2 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v10 & 4) != 0 && *(_QWORD *)(a2 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v10 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v10 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0)
        && *(_QWORD *)(a2 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    v11 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v11 + 4) & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(v11 + 4), 0xFFF8u);
    }
  }
  else
  {
    v5 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    v6 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    if ( (v6 & 7) != 0 )
    {
      if ( (v6 & 2) != 0 && *(_QWORD *)(a2 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v6 & 4) != 0 && *(_QWORD *)(a2 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v6 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v6 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0)
        && *(_QWORD *)(a2 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    v7 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v7 + 4) & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(v7 + 4), 0xFFF8u);
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x10) == 0 && (v5 & 2) == 0 )
    {
      *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0 && (v5 & 4) == 0 )
    {
      *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    v8 = *(_DWORD *)(a3 + 4);
    if ( (v8 & 0x40) == 0
      && (v5 & 1) == 0
      && ((dword_140099CC4 & 1) == 0 || (v8 & 0x30) != 0x30 || (v5 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
    {
      *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  result = *(_DWORD *)(a1 + 80) | 0x1000;
  *(_DWORD *)(a1 + 80) = result;
  return result;
}
