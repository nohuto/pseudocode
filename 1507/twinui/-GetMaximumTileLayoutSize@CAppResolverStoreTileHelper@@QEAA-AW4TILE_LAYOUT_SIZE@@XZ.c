/*
 * XREFs of ?GetMaximumTileLayoutSize@CAppResolverStoreTileHelper@@QEAA?AW4TILE_LAYOUT_SIZE@@XZ @ 0x18057C1B8
 * Callers:
 *     ?_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@@Z @ 0x180301BD0 (-_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Micr.c)
 *     ?_ExecuteResizeVerb@CTileController@@AEAAJAEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180590DDC (-_ExecuteResizeVerb@CTileController@@AEAAJAEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C80C (-GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppResolverStoreTileHelper::GetMaximumTileLayoutSize(CTileHelperBase *a1)
{
  unsigned int v1; // edi
  unsigned __int16 *v4; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+28h] [rbp-18h]
  __int64 v6; // [rsp+30h] [rbp-10h]

  v1 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  v5 = -1LL;
  v6 = -1LL;
  if ( (int)CTileHelperBase::GetPropertyStoreStringNonEmpty(a1, &PKEY_Tile_Wide310x150LogoPath, (LARGE_INTEGER *)&v4) >= 0 )
  {
    v1 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
    v5 = -1LL;
    v6 = -1LL;
    if ( (int)CTileHelperBase::GetPropertyStoreStringNonEmpty(
                a1,
                &PKEY_Tile_Square310x310LogoPath,
                (LARGE_INTEGER *)&v4) >= 0 )
      v1 = 2;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  return v1;
}
