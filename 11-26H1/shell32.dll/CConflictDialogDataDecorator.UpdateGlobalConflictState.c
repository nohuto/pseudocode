/*
 * XREFs of ?UpdateGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_UpdateKeptCountsOnMasterChange@CConflictDialogDataDecorator@@AEAAXW4CONFLICT_CHECKBOX_STATE@@KKPEAK111@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConflictDialogDataDecorator::UpdateGlobalConflictState(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rdx
  unsigned int v7; // esi
  int v8; // ebp
  int v9; // r11d
  _DWORD *v10; // rcx
  _DWORD *v11; // rdx
  _DWORD *v12; // r10
  _DWORD *v13; // rbx

  v4 = *(_QWORD *)(a1 + 32);
  v7 = *(_DWORD *)(v4 + 32);
  v8 = *(_DWORD *)(v4 + 52);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(**(_QWORD **)(a1 + 40) + 64LL))(
         *(_QWORD *)(a1 + 40),
         *(_QWORD *)(v4 + 16),
         v7,
         a2,
         a3);
  if ( v9 >= 0 )
  {
    v10 = (_DWORD *)(a1 + 76);
    v11 = (_DWORD *)(a1 + 68);
    v12 = (_DWORD *)(a1 + 72);
    v13 = (_DWORD *)(a1 + 64);
    if ( a2 == 1 )
    {
      CConflictDialogDataDecorator::s_UpdateKeptCountsOnMasterChange((__int64)v10, a3, v7, v8, v11, v10, v13, v12);
    }
    else
    {
      CConflictDialogDataDecorator::s_UpdateKeptCountsOnMasterChange((__int64)v10, a3, v7, v8, v13, v12, v11, v10);
    }
  }
  return (unsigned int)v9;
}
