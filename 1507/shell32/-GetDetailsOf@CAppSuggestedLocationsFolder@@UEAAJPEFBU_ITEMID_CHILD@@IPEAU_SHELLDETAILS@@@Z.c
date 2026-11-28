/*
 * XREFs of ?GetDetailsOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802B1F70
 * Callers:
 *     <none>
 * Callees:
 *     GetDetailsOfImpl @ 0x18012A2F8 (GetDetailsOfImpl.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl(
           (int)&off_180691CC0,
           2,
           (int)g_hinst,
           this & -(__int64)(this != 40),
           (__int64)a2,
           a3,
           (__int64)a4);
}
