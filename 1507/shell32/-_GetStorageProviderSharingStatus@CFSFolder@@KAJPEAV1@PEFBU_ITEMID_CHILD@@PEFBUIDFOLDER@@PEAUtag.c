/*
 * XREFs of ?_GetStorageProviderSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180403CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FFCD4 (-_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDF.c)
 */

__int64 __fastcall CFSFolder::_GetStorageProviderSharingStatus(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  return CFSFolder::_GetIndexerCalculatedProperty(a1, &PKEY_StorageProviderSharingStatus, a2, a3, a4);
}
