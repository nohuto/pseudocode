/*
 * XREFs of ?ndisIfOpenInterfacePersistedStorage@@YAJAEBU_GUID@@AEAVKRegKey@@K@Z
 * Callers:
 *     ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 * Callees:
 *     ndisIfOpenInterfaceRegistryKey
 */

__int64 __fastcall ndisIfOpenInterfacePersistedStorage(struct _GUID *a1, struct KRegKey *a2)
{
  return ndisIfOpenInterfaceRegistryKey((int *)a1, a2, 1u, 1);
}
