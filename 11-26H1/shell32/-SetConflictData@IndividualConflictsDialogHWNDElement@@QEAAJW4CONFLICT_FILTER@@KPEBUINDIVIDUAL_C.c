/*
 * XREFs of ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1804BA874
 * Callers:
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::operator() @ 0x180267A50 (_lambda_ce920666c0d988bec68fdd67e1f7364d_--operator().c)
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1801D21C0 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804BB704 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x1804BC714 (-UnMap@CMappingData@@QEBAJKPEAK@Z.c)
 *     WPP_SF_DDD @ 0x1804C0DFC (WPP_SF_DDD_ea_1804C0DFC.c)
 *     WPP_SF_DDd @ 0x1804C0F14 (WPP_SF_DDd_ea_1804C0F14.c)
 *     WPP_SF_DDs @ 0x1804C0F94 (WPP_SF_DDs.c)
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
  unsigned int v9; // ebx
  IndividualConflictTileElement *ConflictTileElement; // rsi
  const char *v11; // rax
  unsigned int v13; // [rsp+68h] [rbp+10h] BYREF

  v6 = *(_DWORD *)(a1 + 512);
  if ( a2 == v6 && *(_BYTE *)(a1 + 516) )
  {
    v13 = 0;
    v9 = CMappingData::UnMap((CMappingData *)(a1 + 56LL * a2 + 584), a3, &v13);
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_DDd(*((_QWORD *)WPP_GLOBAL_Control + 2));
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                              (IndividualConflictsDialogHWNDElement *)a1,
                              v13);
      v9 = ConflictTileElement == 0LL;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v11 = "yes";
        if ( !ConflictTileElement )
          v11 = "no";
        WPP_SF_DDs(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          28,
          (_DWORD)WPP_GLOBAL_Control,
          v13,
          *(_DWORD *)(a1 + 512),
          (__int64)v11);
      }
      if ( ConflictTileElement )
        return (unsigned int)IndividualConflictTileElement::SetTileContent(
                               ConflictTileElement,
                               a4,
                               a5,
                               a6,
                               *(struct DirectUI::Value **)(a1 + 520));
    }
  }
  else
  {
    v9 = 1;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, a2, a3, v6, a2);
  }
  return v9;
}
