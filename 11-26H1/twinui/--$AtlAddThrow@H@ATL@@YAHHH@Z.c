/*
 * XREFs of ??$AtlAddThrow@H@ATL@@YAHHH@Z @ 0x1803A7D10
 * Callers:
 *     ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z @ 0x1803A9C88 (-Mid@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@HH@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180342FAC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall ATL::AtlAddThrow<int>(int a1, int a2)
{
  if ( 0x7FFFFFFF - a1 < a2 )
    ATL::AtlThrowImpl(-2147024809);
  return (unsigned int)(a1 + a2);
}
