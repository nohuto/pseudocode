/*
 * XREFs of ?v_GetRemovedChangeCount@CStartMenuPin@@MEAAKXZ @ 0x18039A5F0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartMenuPin::v_GetRemovedChangeCount(CStartMenuPin *this)
{
  LSTATUS DWORDW; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  DWORDW = SHRegGetDWORDW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
             L"FavoritesRemovedChanges",
             &v4);
  v2 = v4;
  if ( DWORDW < 0 )
    return 0;
  return v2;
}
