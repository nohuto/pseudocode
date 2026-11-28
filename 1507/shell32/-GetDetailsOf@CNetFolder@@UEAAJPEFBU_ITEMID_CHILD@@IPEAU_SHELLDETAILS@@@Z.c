/*
 * XREFs of ?GetDetailsOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180302EE0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetDetailsOfInfo @ 0x18012A330 (SHGetDetailsOfInfo.c)
 */

__int64 __fastcall CNetFolder::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _SHELLDETAILS *a4)
{
  if ( a2 )
    return DetailsOfFromDetailsEx(this & -(__int64)(this != 48), a2, a3, a4);
  else
    return SHGetDetailsOfInfo((__int64)g_hinst, (__int64)&off_1806957D0, 6u, a3, (__int64)a4);
}
