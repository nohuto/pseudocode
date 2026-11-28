/*
 * XREFs of ?GetMRUEntry@@YAJPEAUHKEY__@@KPEAGK@Z @ 0x18053A8D4
 * Callers:
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180465670 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetMRUEntry(HKEY hkey, int a2, unsigned __int16 *a3)
{
  int v5; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszValue[16]; // [rsp+38h] [rbp-40h] BYREF

  pcbData = 2085;
  v5 = StringCchPrintfW(pszValue, 0xFuLL, L"url%lu", (unsigned int)(a2 + 1));
  if ( v5 >= 0 )
  {
    pcbData *= 2;
    if ( SHQueryValueExW(hkey, pszValue, 0LL, 0LL, a3, &pcbData) )
    {
      v5 = -2147467259;
      *a3 = 0;
    }
  }
  return (unsigned int)v5;
}
