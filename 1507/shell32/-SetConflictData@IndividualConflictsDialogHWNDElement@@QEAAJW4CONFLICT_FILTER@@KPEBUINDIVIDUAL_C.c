/*
 * XREFs of ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1804512FC
 * Callers:
 *     sub_18044E548 @ 0x18044E548 (sub_18044E548.c)
 * Callees:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x180452108 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x180452C70 (-UnMap@CMappingData@@QEBAJKPEAK@Z.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180453C60 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     WPP_SF_DDD @ 0x180456DA8 (WPP_SF_DDD_ea_180456DA8.c)
 *     WPP_SF_DDd @ 0x180456EAC (WPP_SF_DDd_ea_180456EAC.c)
 *     WPP_SF_DDs @ 0x180456F28 (WPP_SF_DDs.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetConflictData(
        __int64 a1,
        int a2,
        unsigned int a3,
        const struct INDIVIDUAL_CONFLICT_FAST_DATA *a4,
        struct IShellItem *a5,
        struct IShellItem *a6)
{
  int v6; // r10d
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v12; // r10d
  unsigned int v13; // r11d
  IndividualConflictTileElement *ConflictTileElement; // rsi
  const char *v15; // rax
  unsigned int v17; // [rsp+48h] [rbp+10h] BYREF

  v6 = *(_DWORD *)(a1 + 496);
  if ( a2 == v6 && *(_BYTE *)(a1 + 500) )
  {
    v10 = CMappingData::UnMap((CMappingData *)(56LL * a2 + a1 + 568), a3, &v17);
    if ( v10 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_DDd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v9, v11, v13, v12, v10);
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                              (IndividualConflictsDialogHWNDElement *)a1,
                              v17);
      v10 = ConflictTileElement == 0LL;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      {
        v15 = "yes";
        if ( !ConflictTileElement )
          v15 = "no";
        WPP_SF_DDs(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          28,
          WPP_GLOBAL_Control,
          v17,
          *(_DWORD *)(a1 + 496),
          (__int64)v15);
      }
      if ( ConflictTileElement )
        return (unsigned int)IndividualConflictTileElement::SetTileContent(
                               ConflictTileElement,
                               a4,
                               a5,
                               a6,
                               *(struct DirectUI::Value **)(a1 + 504));
    }
  }
  else
  {
    v10 = 1;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_DDD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 30LL, a2, a3, v6, a2);
  }
  return v10;
}
