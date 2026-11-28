/*
 * XREFs of ?GetGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAW4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804B8C10
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogDataDecorator@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BC8D0 (-UpdateConflictItemState@CConflictDialogDataDecorator@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictDialogDataDecorator::GetGlobalConflictState(__int64 a1, int a2, int *a3)
{
  __int64 v3; // rax
  int v4; // edx
  int v5; // eax

  v3 = 64LL;
  if ( a2 != 1 )
    v3 = 68LL;
  v4 = *(_DWORD *)(v3 + a1);
  if ( v4 == *(_DWORD *)(*(_QWORD *)(a1 + 32) + 32LL) )
  {
    v5 = 2;
  }
  else
  {
    v5 = 3;
    if ( !v4 )
      v5 = 1;
  }
  *a3 = v5;
  return 0LL;
}
