/*
 * XREFs of ??8ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x180205C0C
 * Callers:
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180206BD0 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXH@Z @ 0x1802086BC (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1802089A8 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x180205CF4 (-Compare@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z.c)
 */

bool __fastcall ATL::operator==(__int64 a1)
{
  return (unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                         a1,
                         L"SystemSetting") == 0;
}
