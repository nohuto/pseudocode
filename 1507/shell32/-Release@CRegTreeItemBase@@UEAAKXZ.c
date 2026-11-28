/*
 * XREFs of ?Release@CRegTreeItemBase@@UEAAKXZ @ 0x180386C50
 * Callers:
 *     CThemesRegTreeItem_CreateInstance @ 0x180386F90 (CThemesRegTreeItem_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRegTreeItemBase::Release(CRegTreeItemBase *this)
{
  if ( (*((_DWORD *)this + 2))-- != 1 )
    return *((unsigned int *)this + 2);
  (*(void (__fastcall **)(CRegTreeItemBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return 0LL;
}
