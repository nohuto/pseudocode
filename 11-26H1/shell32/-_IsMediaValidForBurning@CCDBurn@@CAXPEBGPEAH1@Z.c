/*
 * XREFs of ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x1802CD1C4
 * Callers:
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1802C27E0 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x1802C2D78 (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 * Callees:
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18015069C (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_IsMediaValidForBurning(const unsigned __int16 *a1, int *a2, int *a3)
{
  int v5; // edi
  HKEY hkey; // [rsp+30h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-18h] BYREF
  int pvData; // [rsp+3Ch] [rbp-14h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF
  int v10; // [rsp+44h] [rbp-Ch] BYREF

  v5 = 0;
  pvData = 0;
  hkey = 0LL;
  if ( (int)CCDBurn::_GetCachedMediaInfoKey(a1, &hkey, 0) >= 0 )
  {
    pcbData = 4;
    SHGetValueW(hkey, 0LL, L"Live FS", 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v9 = 0;
      pcbData = 4;
      v5 = 1;
      SHGetValueW(hkey, 0LL, L"Blank Disc", 0LL, &v9, &pcbData);
      if ( !v9 )
      {
        v10 = 0;
        pcbData = 4;
        SHGetValueW(hkey, 0LL, L"Imapi Media State", 0LL, &v10, &pcbData);
        if ( (v10 & 0x6008) != 0 || !v10 )
          v5 = 0;
      }
    }
    RegCloseKey(hkey);
  }
  if ( a3 )
    *a3 = pvData != 0;
  *a2 = v5;
}
