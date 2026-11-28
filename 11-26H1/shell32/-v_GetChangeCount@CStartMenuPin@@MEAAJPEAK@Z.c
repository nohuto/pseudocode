/*
 * XREFs of ?v_GetChangeCount@CStartMenuPin@@MEAAJPEAK@Z @ 0x18042E970
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CStartMenuPin::v_GetChangeCount(CStartMenuPin *this, unsigned int *pvData)
{
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  pcbData = 4;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
         L"FavoritesChanges",
         0LL,
         pvData,
         &pcbData) )
  {
    *pvData = 0;
  }
  return 0LL;
}
