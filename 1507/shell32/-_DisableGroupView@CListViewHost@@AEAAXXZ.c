/*
 * XREFs of ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x18003D3F8
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18003D240 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180150D60 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18041DF60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z @ 0x18014F8A4 (-DestroyCallback@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z.c)
 */

void __fastcall CListViewHost::_DisableGroupView(CListViewHost *this)
{
  if ( (*((_DWORD *)this + 70) & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 768LL))(*((_QWORD *)this + 38), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 872LL))(*((_QWORD *)this + 38));
    CDSA_Base<GROUP_ITEM_ENTRY>::DestroyCallback((char *)this + 176);
    *((_DWORD *)this + 70) &= ~0x800u;
  }
}
