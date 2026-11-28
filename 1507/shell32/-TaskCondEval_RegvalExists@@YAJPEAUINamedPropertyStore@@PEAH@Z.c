/*
 * XREFs of ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F5F90
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1801297F0 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x1802E110C (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 */

__int64 __fastcall TaskCondEval_RegvalExists(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v4; // ebx
  int String; // edi
  HKEY hkey; // [rsp+30h] [rbp-48h] BYREF
  LPCWSTR pszSubKey; // [rsp+38h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR pszValue; // [rsp+48h] [rbp-30h] BYREF

  v4 = 0;
  String = INamedPropertyStore_GetString((__int64)a1, (__int64)L"Regkey", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = INamedPropertyStore_GetString((__int64)a1, (__int64)L"Regval", (PWSTR *)&pszValue);
    if ( String >= 0 )
    {
      if ( GetRegkey((PCNZWCH)pv, &hkey, &pszSubKey) )
        v4 = SHGetValueW(hkey, pszSubKey, pszValue, 0LL, 0LL, 0LL) == 0;
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree(pv);
  }
  *a2 = v4;
  return (unsigned int)String;
}
