/*
 * XREFs of ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x18027DFBC
 * Callers:
 *     _lambda_b4f9414eac3a1293372c1ef2ab9252c9_::operator() @ 0x18027DEB8 (_lambda_b4f9414eac3a1293372c1ef2ab9252c9_--operator().c)
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1801D21C0 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1804BAEB4 (-SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVVa.c)
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x1804BC714 (-UnMap@CMappingData@@QEBAJKPEAK@Z.c)
 *     WPP_SF_DDDd @ 0x1804C0E80 (WPP_SF_DDDd.c)
 *     WPP_SF_DDs @ 0x1804C0F94 (WPP_SF_DDs.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  int v6; // r9d
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // r8
  int v10; // r9d
  IndividualConflictsDialogHWNDElement *v11; // r10
  struct IndividualConflictTileElement *ConflictTileElement; // rdi
  const char *v13; // rax
  unsigned int v15; // [rsp+58h] [rbp+10h] BYREF

  v6 = *(_DWORD *)(a1 + 512);
  v7 = a3;
  if ( a2 == v6 && *(_BYTE *)(a1 + 516) )
  {
    v15 = 0;
    v8 = CMappingData::UnMap((CMappingData *)(a1 + 56LL * a2 + 584), a3, &v15);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_DDDd(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, v9, v7, a4, v10, v8);
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(v11, v15);
      v8 = ConflictTileElement == 0LL;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v13 = "yes";
        if ( !ConflictTileElement )
          v13 = "no";
        WPP_SF_DDs(*((_QWORD *)WPP_GLOBAL_Control + 2), 34, (_DWORD)WPP_GLOBAL_Control, v15, a4, (__int64)v13);
      }
      if ( ConflictTileElement )
        return (unsigned int)IndividualConflictTileElement::SetConflictItemThumbnail(ConflictTileElement, a4, a5);
    }
  }
  else
  {
    v8 = 1;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_DDDd(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, a3, (unsigned int)a3, a4, v6, a2);
  }
  return v8;
}
