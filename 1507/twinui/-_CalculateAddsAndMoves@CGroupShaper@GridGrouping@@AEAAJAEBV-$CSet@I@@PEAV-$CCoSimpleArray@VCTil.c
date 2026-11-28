/*
 * XREFs of ?_CalculateAddsAndMoves@CGroupShaper@GridGrouping@@AEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x1802BA494
 * Callers:
 *     ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BB8CC (-_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 *     ?_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BBBDC (-_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 * Callees:
 *     ?CalculateAddsAndMoves@CGroup@GridGrouping@@QEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x1802BC828 (-CalculateAddsAndMoves@CGroup@GridGrouping@@QEAAJAEBV-$CSet@I@@PEAV-$CCoSimpleArray@VCTileLayout.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_CalculateAddsAndMoves(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // rbx

  result = 0LL;
  v2 = 0LL;
  do
  {
    if ( v2 >= *(_QWORD *)(a1 + 232) )
      break;
    result = GridGrouping::CGroup::CalculateAddsAndMoves(*(GridGrouping::CGroup **)(*(_QWORD *)(a1 + 224) + 8 * v2++));
  }
  while ( (int)result >= 0 );
  return result;
}
