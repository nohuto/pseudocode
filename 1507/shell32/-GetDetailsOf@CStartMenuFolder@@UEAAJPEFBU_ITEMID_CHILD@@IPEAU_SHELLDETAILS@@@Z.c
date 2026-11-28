/*
 * XREFs of ?GetDetailsOf@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1805A6D70
 * Callers:
 *     <none>
 * Callees:
 *     GetDetailsOfImpl @ 0x18012A2F8 (GetDetailsOfImpl.c)
 */

__int64 __fastcall CStartMenuFolder::GetDetailsOf(
        CStartMenuFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl((int)&off_1806B9BD0, 5, 0, (__int64)this, (__int64)a2, a3, (__int64)a4);
}
