/*
 * XREFs of ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x1801FBCBC
 * Callers:
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1801F1C04 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x1801F22B8 (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1801F940C (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 */

void __fastcall CCDBurn::_IsMediaValidForBurning(const unsigned __int16 *a1, int *a2, int *a3)
{
  int v5; // ebx
  int v6; // esi
  HKEY hkey; // [rsp+30h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-18h] BYREF
  int pvData; // [rsp+3Ch] [rbp-14h] BYREF
  int v10; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+44h] [rbp-Ch] BYREF

  v5 = 0;
  pvData = 0;
  v6 = 0;
  if ( (int)CCDBurn::_GetCachedMediaInfoKey(a1, &hkey, 0) >= 0 )
  {
    pcbData = 4;
    SHGetValueW(hkey, 0LL, L"Live FS", 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v11 = 0;
      pcbData = 4;
      v6 = 1;
      SHGetValueW(hkey, 0LL, L"Blank Disc", 0LL, &v11, &pcbData);
      if ( !v11 )
      {
        v10 = 0;
        pcbData = 4;
        SHGetValueW(hkey, 0LL, L"Imapi Media State", 0LL, &v10, &pcbData);
        if ( (v10 & 0x6008) != 0 || !v10 )
          v6 = 0;
      }
    }
    RegCloseKey(hkey);
  }
  if ( a3 )
  {
    LOBYTE(v5) = pvData != 0;
    *a3 = v5;
  }
  *a2 = v6;
}
