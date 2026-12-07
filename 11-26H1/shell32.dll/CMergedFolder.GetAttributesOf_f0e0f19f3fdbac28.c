/*
 * XREFs of ?GetAttributesOf@CMergedFolder@@WBA@EAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 */

__int64 __fastcall CMergedFolder::GetAttributesOf(
        __int64 a1,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  return CMergedFolder::GetAttributesOf((CMergedFolder *)(a1 - 16), a2, a3, a4);
}
