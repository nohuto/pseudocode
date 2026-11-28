/*
 * XREFs of ?GetDetailsOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180346EA0
 * Callers:
 *     <none>
 * Callees:
 *     GetDetailsOfImpl @ 0x18012A2F8 (GetDetailsOfImpl.c)
 */

__int64 __fastcall CCommandFolder::GetDetailsOf(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl((int)&off_180697100, 1, (int)g_hinst, (__int64)this, (__int64)a2, a3, (__int64)a4);
}
