/*
 * XREFs of ?MapGroupName@@YAJPEBGPEAGK@Z
 * Callers:
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

LSTATUS __fastcall MapGroupName(WCHAR *a1, unsigned __int16 *a2)
{
  LSTATUS result; // eax
  DWORD v5; // [rsp+30h] [rbp-18h] BYREF
  DWORD v6; // [rsp+34h] [rbp-14h] BYREF

  v6 = 0;
  v5 = 520;
  result = SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapGroups",
             a1,
             &v6,
             a2,
             &v5);
  if ( result )
  {
    return StringCchCopyW(a2, 0x104uLL, a1);
  }
  return result;
}
