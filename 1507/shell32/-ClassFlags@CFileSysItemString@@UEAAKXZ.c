/*
 * XREFs of ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1803F31C0
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F41E0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_FindJunction@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z @ 0x1803FDB6C (-_FindJunction@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x18043A7EC (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x18043B12C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysItemString::ClassFlags(CFileSysItemString *this)
{
  return CFileExtension::_EnsureClassFlags(
           this,
           1,
           (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) == 0);
}
