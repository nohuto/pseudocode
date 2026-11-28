/*
 * XREFs of ?_IsItemInFilter@CViewFilter@@AEAA_NAEBVCTileLayoutData@@@Z @ 0x1801BB324
 * Callers:
 *     ?_FilterUpdatedItems@CViewFilter@@AEAAJ_KPEBVCTileLayoutData@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@2@Z @ 0x1802B6404 (-_FilterUpdatedItems@CViewFilter@@AEAAJ_KPEBVCTileLayoutData@@PEAV-$CCoSimpleArray@VCTileLayoutD.c)
 * Callees:
 *     <none>
 */

bool __fastcall CViewFilter::_IsItemInFilter(CViewFilter *this, const struct CTileLayoutData *a2)
{
  int v2; // r8d

  v2 = *((_DWORD *)this + 8);
  return v2 == -1 || *((_DWORD *)a2 + 8) == v2;
}
