/*
 * XREFs of ??9@YA_NAEBVCTileLayoutData@@0@Z @ 0x1802DC29C
 * Callers:
 *     _lambda_2376fe082342ff1844303552bf252088_::operator() @ 0x180148AC4 (_lambda_2376fe082342ff1844303552bf252088_--operator().c)
 *     ?_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180589B48 (-_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnNewlyRealizedTilesUpdated@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058DBE0 (-OnNewlyRealizedTilesUpdated@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?_GetChangedTilesLayoutData@CTileController@@AEBAJ_KPEBVCTileLayoutData@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x180590FC0 (-_GetChangedTilesLayoutData@CTileController@@AEBAJ_KPEBVCTileLayoutData@@PEAV-$CCoSimpleArray@VC.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall operator!=(__int64 a1, __int64 a2)
{
  return *(_DWORD *)a1 != *(_DWORD *)a2
      || *(_QWORD *)(a1 + 8) != *(_QWORD *)(a2 + 8)
      || *(_QWORD *)(a1 + 16) != *(_QWORD *)(a2 + 16)
      || *(_DWORD *)(a1 + 24) != *(_DWORD *)(a2 + 24)
      || *(_DWORD *)(a1 + 28) != *(_DWORD *)(a2 + 28)
      || *(_DWORD *)(a1 + 36) != *(_DWORD *)(a2 + 36)
      || *(_DWORD *)(a1 + 44) != *(_DWORD *)(a2 + 44);
}
