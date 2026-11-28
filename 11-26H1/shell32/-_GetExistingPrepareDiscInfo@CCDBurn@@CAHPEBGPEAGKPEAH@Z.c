/*
 * XREFs of ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z @ 0x1802CB7D8
 * Callers:
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x18014FDB0 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 * Callees:
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18015069C (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetExistingPrepareDiscInfo(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        int *a4)
{
  unsigned int v6; // edi
  HKEY v7; // rbx
  unsigned __int16 *pvData; // [rsp+20h] [rbp-48h]
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0;
  hkey = 0LL;
  v6 = 0;
  if ( (int)CCDBurn::_GetCachedMediaInfoKey(a1, &hkey, 0) >= 0 )
  {
    pcbData = 34;
    pvData = a2;
    v7 = hkey;
    if ( !SHGetValueW(hkey, 0LL, L"Disc Label", 0LL, pvData, &pcbData) )
    {
      LODWORD(hkey) = 0;
      pcbData = 4;
      if ( !SHGetValueW(v7, 0LL, L"Mastered", 0LL, &hkey, &pcbData) )
      {
        v6 = 1;
        *a4 = (int)hkey;
      }
    }
    RegCloseKey(v7);
  }
  return v6;
}
