/*
 * XREFs of ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C9794
 * Callers:
 *     sub_1801655B0 @ 0x1801655B0 (sub_1801655B0.c)
 *     ?_ChoosePreferredResult@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@AEBV?$CCoSimpleArray@UDisplaceResult@CAdjacentDisplacementHandler@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDisplaceResult@CAdjacentDisplacementHandler@@@@@@AEBUCRect@Geometry@@@Z @ 0x1805C9CE8 (-_ChoosePreferredResult@CAdjacentDisplacementHandler@@AEAA-AUDisplaceResult@1@AEBV-$CCoSimpleArr.c)
 *     sub_1805CB700 @ 0x1805CB700 (sub_1805CB700.c)
 *     ?_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV?$CSet@U_GUID@@@@_NPEA_N@Z @ 0x1805CC208 (-_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV-$CSet@U_.c)
 *     ?_GetAdjacentSpace@CCompoundDisplacementHandler@@AEAA?AUCRect@Geometry@@AEBU23@0AEBUCPoint@3@1_N@Z @ 0x1805CC5F0 (-_GetAdjacentSpace@CCompoundDisplacementHandler@@AEAA-AUCRect@Geometry@@AEBU23@0AEBUCPoint@3@1_N.c)
 *     ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805D0BD0 (-AbandonChanges@CCellArrayManager@@UEAAJXZ.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJPEAUICellArray@@PEA_N@Z @ 0x1805D23A4 (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJPEAUICellArray@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Geometry::operator==(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
