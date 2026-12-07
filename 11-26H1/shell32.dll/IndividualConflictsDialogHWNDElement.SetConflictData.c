/*
 * XREFs of ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z
 * Callers:
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::operator()
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z
 *     WPP_SF_DDD
 *     WPP_SF_DDd
 *     WPP_SF_DDs
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetConflictData(
        __int64 a1,
        int a2,
        unsigned int a3,
        const struct INDIVIDUAL_CONFLICT_FAST_DATA *a4,
        struct IShellItem *a5,
        struct IShellItem *a6)
{
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // r8
  int v11; // r9d
  int v12; // r10d
  IndividualConflictTileElement *ConflictTileElement; // rsi
  const char *v14; // rax
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 == *(_DWORD *)(a1 + 512) && *(_BYTE *)(a1 + 516) )
  {
    v16 = 0;
    v9 = CMappingData::UnMap((CMappingData *)(a1 + 56LL * a2 + 584), a3, &v16);
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_DDd(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v10, v11, v12, v9);
      }
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                              (IndividualConflictsDialogHWNDElement *)a1,
                              v16);
      v9 = ConflictTileElement == 0LL;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v14 = "yes";
        if ( !ConflictTileElement )
        {
          v14 = "no";
        }
        WPP_SF_DDs(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Cu,
          (__int64)WPP_GLOBAL_Control,
          v16,
          *(_DWORD *)(a1 + 512),
          v14);
      }
      if ( ConflictTileElement )
      {
        return (unsigned int)IndividualConflictTileElement::SetTileContent(
                               ConflictTileElement,
                               a4,
                               (struct IUnknown *)a5,
                               a6,
                               *(struct DirectUI::Value **)(a1 + 520));
      }
    }
  }
  else
  {
    v9 = 1;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, a2, a3, *(_DWORD *)(a1 + 512), a2);
    }
  }
  return v9;
}
