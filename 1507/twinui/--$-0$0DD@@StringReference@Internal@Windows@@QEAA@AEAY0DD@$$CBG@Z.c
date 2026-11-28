/*
 * XREFs of ??$?0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z @ 0x1802B8DD0
 * Callers:
 *     ?_GetCharacterGrouping@CGroupShaper@GridGrouping@@AEAAJPEAPEAUICharacterGroupings@Collation@Globalization@Windows@@@Z @ 0x1802BAD84 (-_GetCharacterGrouping@CGroupShaper@GridGrouping@@AEAAJPEAPEAUICharacterGroupings@Collation@Glob.c)
 *     ?_GenerateNameTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA624 (-_GenerateNameTiles@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[51])
{
  if ( WindowsCreateStringReference(
         L"Windows.Globalization.Collation.CharacterGroupings",
         0x32u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
