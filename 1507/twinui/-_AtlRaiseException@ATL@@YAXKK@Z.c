/*
 * XREFs of ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18055FC58
 * Callers:
 *     ??A?$CSimpleArray@UMBFComputed@@V?$CSimpleArrayEqualHelper@UMBFComputed@@@ATL@@@ATL@@QEAAAEAUMBFComputed@@H@Z @ 0x18055E910 (--A-$CSimpleArray@UMBFComputed@@V-$CSimpleArrayEqualHelper@UMBFComputed@@@ATL@@@ATL@@QEAAAEAUMBF.c)
 *     ??A?$CSimpleArray@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@VCContentTransform@@@WRL@Microsoft@@H@Z @ 0x18055E93C (--A-$CSimpleArray@V-$ComPtr@VCContentTransform@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V-$Co.c)
 *     ?OnWindowMoved@CMotionBackground@@UEAAXPEBUtagRECT@@@Z @ 0x18055F4C0 (-OnWindowMoved@CMotionBackground@@UEAAXPEBUtagRECT@@@Z.c)
 *     ?_Recompute@CMotionBackground@@AEAAJXZ @ 0x180560D54 (-_Recompute@CMotionBackground@@AEAAJXZ.c)
 *     ?GetKeyAt@?$CSimpleMap@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V?$CSimpleMapEqualHelper@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@ATL@@@ATL@@QEBAAEA_KH@Z @ 0x180561D74 (-GetKeyAt@-$CSimpleMap@_KV-$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V-$CSimpleMapEqualHe.c)
 *     ?GetValueAt@?$CSimpleMap@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V?$CSimpleMapEqualHelper@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@ATL@@@ATL@@QEBAAEAV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@H@Z @ 0x180561D9C (-GetValueAt@-$CSimpleMap@_KV-$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V-$CSimpleMapEqual.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::_AtlRaiseException()
{
  RaiseException(0xC000008C, 1u, 0, 0LL);
}
