/*
 * XREFs of ?UpdateGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180453150
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_UpdateKeptCountsOnMasterChange@CConflictDialogDataDecorator@@AEAAXW4CONFLICT_CHECKBOX_STATE@@KKPEAK111@Z @ 0x180456D68 (-s_UpdateKeptCountsOnMasterChange@CConflictDialogDataDecorator@@AEAAXW4CONFLICT_CHECKBOX_STATE@@.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::UpdateGlobalConflictState(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v3; // rax
  unsigned int v7; // r15d
  unsigned int v8; // r12d
  int v9; // ebx

  v3 = *(_QWORD *)(a1 + 32);
  v7 = *(_DWORD *)(v3 + 32);
  v8 = *(_DWORD *)(v3 + 52);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned int))(**(_QWORD **)(a1 + 40) + 64LL))(
         *(_QWORD *)(a1 + 40),
         *(_QWORD *)(v3 + 16),
         v7,
         a2,
         a3);
  if ( v9 >= 0 )
  {
    if ( a2 == 1 )
      CConflictDialogDataDecorator::s_UpdateKeptCountsOnMasterChange(
        a1 + 72,
        a3,
        v7,
        v8,
        a1 + 68,
        a1 + 76,
        a1 + 64,
        a1 + 72);
    else
      CConflictDialogDataDecorator::s_UpdateKeptCountsOnMasterChange(
        a1 + 68,
        a3,
        v7,
        v8,
        a1 + 64,
        a1 + 72,
        a1 + 68,
        a1 + 76);
  }
  return (unsigned int)v9;
}
