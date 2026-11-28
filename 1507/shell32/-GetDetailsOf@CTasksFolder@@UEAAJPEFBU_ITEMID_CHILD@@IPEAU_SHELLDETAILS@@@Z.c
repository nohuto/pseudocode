/*
 * XREFs of ?GetDetailsOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18038D2E0
 * Callers:
 *     <none>
 * Callees:
 *     GetDetailsOfImpl @ 0x18012A2F8 (GetDetailsOfImpl.c)
 */

__int64 __fastcall CTasksFolder::GetDetailsOf(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl((int)&off_18069A0B0, 4, (int)g_hinst, (__int64)this, (__int64)a2, a3, (__int64)a4);
}
