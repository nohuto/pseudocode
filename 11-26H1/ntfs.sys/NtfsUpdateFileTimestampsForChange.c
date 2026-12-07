/*
 * XREFs of NtfsUpdateFileTimestampsForChange
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonSetEa
 *     NtfsCreateOrGetObjectId
 *     NtfsDeleteObjectId
 *     NtfsDeleteReparsePoint
 *     NtfsOpenAttributeInExistingFile
 *     NtfsSetAllocationInfo
 *     NtfsSetEncryption
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     TxfRedoCreateAttr
 *     TxfRedoRemoveAttr
 *     TxfUndoCreateAttr
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateFileTimestampsForChange(__int64 a1, __int64 a2, int a3)
{
  __int16 v5; // r10
  __int64 v6; // rdx
  unsigned int v7; // r8d
  __int64 result; // rax
  __int64 v9; // rax
  int v10; // ecx
  __int16 v11; // dx
  __int64 v12; // rcx

  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 104);
    v10 = a3 | 0x200000;
    v11 = *(_WORD *)(v9 + 4);
    if ( (a3 & 0x400000) == 0 )
    {
      v10 = a3;
    }
    v7 = v10;
    if ( (v11 & 7) != 0 )
    {
      if ( (v11 & 2) != 0 && *(_QWORD *)(a1 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a1 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v11 & 4) != 0 && *(_QWORD *)(a1 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a1 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v11 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v11 & 6) != 0 || (*(_DWORD *)(a1 + 4) & 0x10) != 0)
        && *(_QWORD *)(a1 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a1 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    v12 = *(_QWORD *)(a1 + 104);
    if ( (*(_WORD *)(v12 + 4) & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(v12 + 4), 0xFFF8u);
    }
  }
  else
  {
    v5 = *(_WORD *)(*(_QWORD *)(a1 + 104) + 4LL);
    if ( (v5 & 7) != 0 )
    {
      if ( (v5 & 2) != 0 && *(_QWORD *)(a1 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a1 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v5 & 4) != 0 && *(_QWORD *)(a1 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a1 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v5 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v5 & 6) != 0 || (*(_DWORD *)(a1 + 4) & 0x10) != 0)
        && *(_QWORD *)(a1 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a1 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    v6 = *(_QWORD *)(a1 + 104);
    if ( (*(_WORD *)(v6 + 4) & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(v6 + 4), 0xFFF8u);
    }
    if ( (v5 & 4) == 0 )
    {
      *(_QWORD *)(a1 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    v7 = a3 | 0x200000;
  }
  result = v7 & *(_DWORD *)(a2 + 4);
  if ( (_DWORD)result != v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), v7);
  }
  return result;
}
