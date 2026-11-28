/*
 * XREFs of ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180256ECC
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1800035A8 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     IsBlockedFromOpenWithBrowse @ 0x18020C900 (IsBlockedFromOpenWithBrowse.c)
 *     IsPathInOpenWithKillList @ 0x180259140 (IsPathInOpenWithKillList.c)
 * Callees:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x180003D40 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall OpenHKCRApplicationKey(const unsigned __int16 *a1, char a2, HKEY *a3, unsigned __int64 a4)
{
  unsigned int v6; // ebx
  LSTATUS v7; // eax
  HKEY hkey; // [rsp+30h] [rbp-248h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-240h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v6 = -2147024809;
  if ( !a3 || (a2 & 4) == 0 )
  {
    MakeApplicationsKeyString(a1, SubKey, (__int64)a3, a4);
    v7 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hkey);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( (v6 & 0x80000000) == 0 )
    {
      if ( (a2 & 2) != 0 )
      {
        if ( !SHQueryValueExW(hkey, L"NoOpenWith", 0LL, 0LL, 0LL, 0LL) )
        {
LABEL_10:
          v6 = -2147024891;
LABEL_11:
          RegCloseKey(hkey);
          return v6;
        }
        v6 = 0;
      }
      if ( (a2 & 1) != 0 )
      {
        if ( AssocQueryStringByKeyW(0, ASSOCSTR_COMMAND, hkey, 0LL, 0LL, &pcchOut) < 0 )
          goto LABEL_10;
        v6 = 0;
      }
      if ( a3 )
      {
        *a3 = hkey;
        return v6;
      }
      goto LABEL_11;
    }
    if ( (a2 & 4) != 0 )
      return 0;
  }
  return v6;
}
