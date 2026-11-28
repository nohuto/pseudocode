/*
 * XREFs of ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804BCE74
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BC7C0 (-UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT.c)
 *     ?UpdateConflictItemsStateFromData@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BC9A0 (-UpdateConflictItemsStateFromData@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA.c)
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804BCC08 (-UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdateSingleConflictResponse(unsigned int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  unsigned int v5; // eax

  if ( a2 == 1 )
  {
    if ( a1 == 3 || a1 == 9 )
    {
      a1 = 9;
      if ( a3 != 2 )
        return 3;
    }
    else if ( a1 - 10 <= 1 )
    {
      v4 = 0;
      if ( a4 )
      {
        LOBYTE(v4) = a3 != 2;
        return (unsigned int)(v4 + 9);
      }
      else
      {
        return 11 - (unsigned int)(a3 != 2);
      }
    }
    return a1;
  }
  if ( a1 != 3 )
  {
    if ( a1 == 9 )
    {
LABEL_15:
      if ( a4 )
        return 10 - (unsigned int)(a3 != 2);
      a1 = 9;
      v5 = 11;
      goto LABEL_19;
    }
    if ( a1 != 10 )
    {
      if ( a1 != 11 )
        return a1;
      goto LABEL_15;
    }
  }
  a1 = 3;
  v5 = 10;
LABEL_19:
  if ( a3 == 2 )
    return v5;
  return a1;
}
