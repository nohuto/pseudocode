/*
 * XREFs of ?SetCategory@CCategorizableItemOnItemStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4SETCAT_FLAGS@@@Z @ 0x1802235C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCategorizableItemOnItemStore::SetCategory(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a4 & 1) == 0 || *(_WORD *)a3 != 19 || *(_DWORD *)(a3 + 8) != -10 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 24) + 112LL))(
             *(_QWORD *)(a1 + 24),
             a1 + 12,
             a2,
             a3);
  return result;
}
