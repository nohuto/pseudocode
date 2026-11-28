/*
 * XREFs of ?_UnadviseItem@CViewGroup@@AEAAXXZ @ 0x180422394
 * Callers:
 *     ?DestroyCollection@CViewGroup@@QEAAXXZ @ 0x18041C314 (-DestroyCollection@CViewGroup@@QEAAXXZ.c)
 *     ?OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18041DC20 (-OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CViewGroup::_UnadviseItem(CViewGroup *this)
{
  unsigned int v1; // ebp

  v1 = *((_DWORD *)this + 18);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 104LL))(*((_QWORD *)this + 4), v1);
    *((_DWORD *)this + 18) = 0;
  }
}
