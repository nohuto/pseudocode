/*
 * XREFs of ??0?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@QEAA@XZ @ 0x1800B7688
 * Callers:
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B753C (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1800B75E0 (-EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x18013A628 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CEnumAny<IEnumIDList,_ITEMID_CHILD *>::CEnumAny<IEnumIDList,_ITEMID_CHILD *>(_QWORD *a1)
{
  a1[1] = 1LL;
  *a1 = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  return a1;
}
