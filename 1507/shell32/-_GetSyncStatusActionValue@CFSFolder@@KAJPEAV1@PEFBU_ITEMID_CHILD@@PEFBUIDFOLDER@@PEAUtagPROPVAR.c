/*
 * XREFs of ?_GetSyncStatusActionValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180403D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::_GetSyncStatusActionValue(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  return CFSFolder::_GetSyncStatusProperties(a1, &PKEY_Sync_ItemStatusAction, a2, a4);
}
