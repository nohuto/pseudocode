/*
 * XREFs of ?Delete@CPostBootReminder@@UEAAJPEBG@Z @ 0x180348950
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPostBootReminder::Delete(CPostBootReminder *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  HKEY hkey; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
         0,
         0x20006u,
         &hkey) )
  {
    return 1;
  }
  else
  {
    SHDeleteKeyW(hkey, a2);
    RegCloseKey(hkey);
  }
  return v3;
}
