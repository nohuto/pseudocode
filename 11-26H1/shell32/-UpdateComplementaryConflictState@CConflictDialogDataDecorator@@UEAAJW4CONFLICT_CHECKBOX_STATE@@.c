/*
 * XREFs of ?UpdateComplementaryConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_CHECKBOX_STATE@@0@Z @ 0x1804BC750
 * Callers:
 *     ?InitializeAsCurrentMode@CConflictDialogDataDecorator@@UEAAJXZ @ 0x1804B9010 (-InitializeAsCurrentMode@CConflictDialogDataDecorator@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::UpdateComplementaryConflictState(__int64 a1, int a2, int a3)
{
  __int64 v3; // rax
  __int64 v6; // rdi
  unsigned int v7; // esi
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
