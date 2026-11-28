/*
 * XREFs of ?_GetAttributes@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180170A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::_GetAttributes(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax

  a4->lVal = *((unsigned __int16 *)a3 + 6);
  result = 0LL;
  a4->vt = 19;
  return result;
}
