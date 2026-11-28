/*
 * XREFs of NtfsUpdateFileTimestampsForChange @ 0x140187E2C
 * Callers:
 *     TxfRedoCreateAttr @ 0x14010C9F8 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x140188BF0 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     NtfsDeleteObjectId @ 0x14022C8A0 (NtfsDeleteObjectId.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x140263398 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsSetObjectId @ 0x140275360 (NtfsSetObjectId.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateFileTimestampsForChange(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  __int16 v6; // r10
  __int64 v7; // rdx
  unsigned int v8; // r8d
  __int64 result; // rax
  __int64 v10; // rax
  int v11; // ecx
  __int16 v12; // dx
  __int64 v13; // rcx
  __int64 v14; // rcx

  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 104);
    v11 = a3 | 0x200000;
    v12 = *(_WORD *)(v10 + 4);
    if ( (a3 & 0x400000) == 0 )
      v11 = a3;
    v8 = v11;
    if ( (v12 & 7) != 0 )
    {
      v14 = MEMORY[0xFFFFF78000000014];
      if ( (v12 & 2) != 0 && *(_QWORD *)(a1 + 136) != MEMORY[0xFFFFF78000000014] )
        *(_QWORD *)(a1 + 136) = MEMORY[0xFFFFF78000000014];
      if ( (v12 & 4) != 0 && *(_QWORD *)(a1 + 144) != v14 )
        *(_QWORD *)(a1 + 144) = v14;
      if ( (v12 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v12 & 6) != 0 || (*(_DWORD *)(a1 + 4) & 0x10) != 0)
        && *(_QWORD *)(a1 + 192) != v14 )
      {
        *(_QWORD *)(a1 + 192) = v14;
      }
    }
    v13 = *(_QWORD *)(a1 + 104);
    if ( (*(_WORD *)(v13 + 4) & 7) != 0 )
      _InterlockedAnd16((volatile signed __int16 *)(v13 + 4), 0xFFF8u);
  }
  else
  {
    v5 = MEMORY[0xFFFFF78000000014];
    v6 = *(_WORD *)(*(_QWORD *)(a1 + 104) + 4LL);
    if ( (v6 & 7) != 0 )
    {
      if ( (v6 & 2) != 0 && *(_QWORD *)(a1 + 136) != MEMORY[0xFFFFF78000000014] )
        *(_QWORD *)(a1 + 136) = MEMORY[0xFFFFF78000000014];
      if ( (v6 & 4) != 0 && *(_QWORD *)(a1 + 144) != v5 )
        *(_QWORD *)(a1 + 144) = v5;
      if ( (v6 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v6 & 6) != 0 || (*(_DWORD *)(a1 + 4) & 0x10) != 0)
        && *(_QWORD *)(a1 + 192) != v5 )
      {
        *(_QWORD *)(a1 + 192) = v5;
      }
    }
    v7 = *(_QWORD *)(a1 + 104);
    if ( (*(_WORD *)(v7 + 4) & 7) != 0 )
      _InterlockedAnd16((volatile signed __int16 *)(v7 + 4), 0xFFF8u);
    if ( (v6 & 4) == 0 )
      *(_QWORD *)(a1 + 144) = v5;
    v8 = a3 | 0x200000;
  }
  result = v8 & *(_DWORD *)(a2 + 4);
  if ( (_DWORD)result != v8 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), v8);
  return result;
}
