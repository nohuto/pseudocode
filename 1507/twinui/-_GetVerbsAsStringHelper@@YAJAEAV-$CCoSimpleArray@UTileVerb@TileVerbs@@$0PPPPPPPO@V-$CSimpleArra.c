/*
 * XREFs of ?_GetVerbsAsStringHelper@@YAJAEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAPEAG@Z @ 0x1802A9F6C
 * Callers:
 *     ?GetAllVerbsAsString@CFileSearchVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@PEAPEAG@Z @ 0x1802A9100 (-GetAllVerbsAsString@CFileSearchVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@PEAPEA.c)
 *     ?GetAllVerbsAsString@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@PEAPEAG@Z @ 0x1802A9170 (-GetAllVerbsAsString@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@PEAPEAG@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958 (-GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18021DDE0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18021F9CC (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall _GetVerbsAsStringHelper(__int64 a1, _QWORD *a2)
{
  int TileVerb; // ebx
  char v5; // bp
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v10[3]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0LL;
  TileVerb = 0;
  memset(v10, 0, sizeof(v10));
  v5 = 1;
  v6 = *(_DWORD *)(a1 + 8) - 1;
  v7 = v6;
  if ( v6 < 0 )
  {
LABEL_12:
    TileVerb = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                 v10,
                 a2);
  }
  else
  {
    v8 = 32LL * v6;
    while ( TileVerb >= 0 )
    {
      if ( v5 )
        v5 = 0;
      else
        TileVerb = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                     v10,
                     (char *)L",");
      if ( TileVerb >= 0 )
      {
        TileVerb = TileVerbs::GetTileVerb(*(_DWORD *)(*(_QWORD *)a1 + v8), &v11);
        if ( TileVerb >= 0 )
          TileVerb = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       v10,
                       *((char **)&v11 + 1));
      }
      v8 -= 32LL;
      if ( --v7 < 0 )
      {
        if ( TileVerb < 0 )
          break;
        goto LABEL_12;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)TileVerb;
}
