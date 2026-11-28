/*
 * XREFs of ?v_GetRemovedChangeCount@CTaskbandPin@@MEAAKXZ @ 0x1801E35F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CTaskbandPin::v_GetRemovedChangeCount(CTaskbandPin *this)
{
  LSTATUS ValueW; // eax
  bool v2; // sf
  unsigned int v4; // [rsp+40h] [rbp-18h] BYREF
  DWORD v5; // [rsp+44h] [rbp-14h] BYREF

  v4 = 0;
  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"FavoritesRemovedChanges",
             0x10u,
             0LL,
             &v4,
             &v5);
  v2 = ValueW < 0;
  if ( ValueW > 0 )
    v2 = 1;
  if ( v2 )
    return 0LL;
  else
    return v4;
}
