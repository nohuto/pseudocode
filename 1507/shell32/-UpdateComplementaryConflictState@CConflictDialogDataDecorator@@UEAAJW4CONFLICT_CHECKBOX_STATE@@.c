/*
 * XREFs of ?UpdateComplementaryConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_CHECKBOX_STATE@@0@Z @ 0x180452D10
 * Callers:
 *     ?InitializeAsCurrentMode@CConflictDialogDataDecorator@@UEAAJXZ @ 0x18044FFE0 (-InitializeAsCurrentMode@CConflictDialogDataDecorator@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::UpdateComplementaryConflictState(__int64 a1, int a2, int a3)
{
  __int64 v3; // rax
  __int64 v6; // r14
  unsigned int v7; // r15d
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 32);
  v6 = *(_QWORD *)(v3 + 40);
  v7 = *(_DWORD *)(v3 + 48);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int))(**(_QWORD **)(a1 + 40) + 64LL))(
             *(_QWORD *)(a1 + 40),
             v6,
             v7,
             1LL,
             a2);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int))(**(_QWORD **)(a1 + 40) + 64LL))(
             *(_QWORD *)(a1 + 40),
             v6,
             v7,
             2LL,
             a3);
  return result;
}
