/*
 * XREFs of ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x1804BC714
 * Callers:
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x18027DFBC (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1804BA874 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BABF4 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMappingData::UnMap(CMappingData *this, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v4; // edx

  *a3 = 0;
  if ( a2 >= *((_DWORD *)this + 2) )
    return 2147942487LL;
  v4 = *(_DWORD *)(*((_QWORD *)this + 3) + 4LL * a2);
  if ( v4 == -1 )
    return 1LL;
  result = 0LL;
  *a3 = v4;
  return result;
}
