/*
 * XREFs of ?GetDetailsOf@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1800F9BF0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetDetailsOfInfo @ 0x1800F9644 (SHGetDetailsOfInfo.c)
 */

__int64 __fastcall CAppsFolder::GetDetailsOf(
        CAppsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _SHELLDETAILS *a4)
{
  if ( a2 )
    return DetailsOfFromDetailsEx(this, a2, a3, a4);
  else
    return SHGetDetailsOfInfo((__int64)this, 0LL, a3, a3, (__int64)a4);
}
