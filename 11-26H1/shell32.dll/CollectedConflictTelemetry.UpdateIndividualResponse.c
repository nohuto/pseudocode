/*
 * XREFs of ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z
 *     ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 * Callees:
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 */

void __fastcall CollectedConflictTelemetry::UpdateIndividualResponse(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5)
{
  int updated; // eax
  __int64 v6; // r10
  __int64 v7; // r11

  if ( a2 < *(_DWORD *)(a1 + 8) )
  {
    if ( *(_QWORD *)a1 )
    {
      updated = UpdateSingleConflictResponse(*(_DWORD *)(*(_QWORD *)a1 + 12LL * a2), a3, a4, a5);
      *(_DWORD *)(v7 + 4 * v6) = updated;
    }
  }
}
