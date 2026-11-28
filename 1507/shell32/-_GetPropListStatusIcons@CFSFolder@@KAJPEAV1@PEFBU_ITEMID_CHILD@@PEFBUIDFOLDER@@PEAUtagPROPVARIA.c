/*
 * XREFs of ?_GetPropListStatusIcons@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::_GetPropListStatusIcons(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  return InitPropVariantFromString(L"prop:System.SharingStatus;System.OfflineStatus", a4);
}
