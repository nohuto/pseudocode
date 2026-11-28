/*
 * XREFs of ?UpdateConflictItemsStateFromData@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BC9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804BCE74 (-UpdateSingleConflictResponse@@YA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 */

__int64 __fastcall CConflictDialogData::UpdateConflictItemsStateFromData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v9; // ebx
  __int64 i; // r12
  int updated; // eax
  __int64 v12; // r10
  __int64 v13; // r11

  if ( !a2 || a3 > *(_DWORD *)(a1 + 64) )
    return (unsigned int)-2147024809;
  if ( !*(_BYTE *)(a1 + 44) )
    return (unsigned int)-2147483634;
  if ( (a4 & 3) == 0 || ((unsigned __int8)a4 & (unsigned __int8)(a4 - 1) & 3) != 0 || a5 - 1 > 1 )
    return (unsigned int)-2147024809;
  v9 = 0;
  for ( i = 0LL; (unsigned int)i < a3; *(_DWORD *)(v12 + 4 * v13) = updated )
  {
    updated = UpdateSingleConflictResponse(
                *(unsigned int *)(*(_QWORD *)(a1 + 56) + 4LL * *(unsigned int *)(a2 + 8 * i)),
                a4,
                a5,
                *(unsigned int *)(a2 + 8 * i + 4));
    i = (unsigned int)(i + 1);
  }
  return v9;
}
