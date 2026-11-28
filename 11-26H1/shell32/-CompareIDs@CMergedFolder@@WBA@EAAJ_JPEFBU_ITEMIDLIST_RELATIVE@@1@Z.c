/*
 * XREFs of ?CompareIDs@CMergedFolder@@WBA@EAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180414C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::CompareIDs(__int64 a1, __int64 a2, const ITEMIDLIST *a3, const ITEMIDLIST *a4)
{
  return CMergedFolder::CompareIDs((CMergedFolder *)(a1 - 16), a2, a3, a4);
}
