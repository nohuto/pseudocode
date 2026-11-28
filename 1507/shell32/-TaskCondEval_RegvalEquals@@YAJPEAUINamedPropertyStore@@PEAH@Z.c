/*
 * XREFs of ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F5DE0
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1801297F0 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x1802E110C (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 */

__int64 __fastcall TaskCondEval_RegvalEquals(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v4; // ebx
  int String; // esi
  LPCWSTR pszSubKey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpString2; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  LPCWSTR pszValue; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD pdwType; // [rsp+6Ch] [rbp-94h] BYREF
  wchar_t Buffer[64]; // [rsp+70h] [rbp-90h] BYREF
  int Value[132]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = 0;
  String = INamedPropertyStore_GetString((__int64)a1, (__int64)L"Regkey", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = INamedPropertyStore_GetString((__int64)a1, (__int64)L"Regval", (PWSTR *)&pszValue);
    if ( String >= 0 )
    {
      String = INamedPropertyStore_GetString((__int64)a1, (__int64)L"RegvalExpected", (PWSTR *)&lpString2);
      if ( String >= 0 )
      {
        LOWORD(Value[0]) = 0;
        memset_0((char *)Value + 2, 0, 0x206uLL);
        pcbData = 520;
        if ( GetRegkey((PCNZWCH)pv, &hkey, &pszSubKey)
          && !SHRegGetValueW(hkey, pszSubKey, pszValue, 268435478, &pdwType, Value, &pcbData) )
        {
          if ( pdwType == 4 )
          {
            if ( _itow(Value[0], Buffer, 10) )
              v4 = lstrcmpW(Buffer, lpString2) == 0;
          }
          else if ( pdwType - 1 <= 1 )
          {
            v4 = lstrcmpW((LPCWSTR)Value, lpString2) == 0;
          }
        }
        CoTaskMemFree((LPVOID)lpString2);
      }
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree(pv);
  }
  *a2 = v4;
  return (unsigned int)String;
}
