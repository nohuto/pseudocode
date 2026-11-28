/*
 * XREFs of ?GetDetailsOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180106E90
 * Callers:
 *     <none>
 * Callees:
 *     GetDetailsOfImpl @ 0x18012A2F8 (GetDetailsOfImpl.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDetailsOf(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl((unsigned int)&off_18060BFE0, 1, (_DWORD)g_hinst, (_DWORD)this, (__int64)a2, a3, (__int64)a4);
}
