/*
 * XREFs of ?CreateInstance@CTileResizeHelper@@SAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAPEAV1@@Z @ 0x180301AA8
 * Callers:
 *     ?_GetResizeVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAW4TILE_LAYOUT_SIZE@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802D514C (-_GetResizeVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCTileResizeHelper@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileResizeHelper@@@Z @ 0x18030194C (--$MakeAndInitialize@VCTileResizeHelper@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileResizeHelper@.c)
 *     ?_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@@Z @ 0x180301BD0 (-_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Micr.c)
 */

__int64 __fastcall CTileResizeHelper::CreateInstance(__int64 a1, CTileResizeHelper **a2)
{
  int v4; // edi
  __int64 v5; // rdx
  CTileResizeHelper *v6; // rbx
  CTileResizeHelper *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CTileResizeHelper,CTileResizeHelper>(&v8);
    if ( v4 >= 0 )
    {
      v5 = a1;
      v6 = v8;
      v4 = CTileResizeHelper::_SetTilesToResize(v8, v5);
      if ( v4 >= 0 )
      {
        if ( v6 )
          (*(void (__fastcall **)(CTileResizeHelper *))(*(_QWORD *)v6 + 8LL))(v6);
        *a2 = v6;
        v4 = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
