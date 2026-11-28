/*
 * XREFs of ??$MakeAndInitialize@VCAdjacentDisplacementHandler@@V1@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@W4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAdjacentDisplacementHandler@@@WRL@Microsoft@@@012@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@$$QEAW4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Z @ 0x1805C2578
 * Callers:
 *     ?RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805C2B9C (-RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z.c)
 *     ?RuntimeClassInitialize@CGroupsLayoutResolver@@UEAAJXZ @ 0x1805C4A50 (-RuntimeClassInitialize@CGroupsLayoutResolver@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCAdjacentDisplacementHandler@@V1@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@W4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCAdjacentDisplacementHandler@@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@$$QEAW4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Z @ 0x1805C24B0 (--$MakeAndInitialize@VCAdjacentDisplacementHandler@@V1@AEAV-$CCoSimpleArray@W4DISPLACEMENT_DIREC.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAdjacentDisplacementHandler,CAdjacentDisplacementHandler,CCoSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>> &,enum SINGLE_TILE_ADJACENT_OPTION_FLAGS>(
        __int64 *a1,
        int a2,
        _DWORD *a3)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CAdjacentDisplacementHandler,CAdjacentDisplacementHandler,CCoSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>> &,enum SINGLE_TILE_ADJACENT_OPTION_FLAGS>(
           a1,
           a2,
           a3);
}
