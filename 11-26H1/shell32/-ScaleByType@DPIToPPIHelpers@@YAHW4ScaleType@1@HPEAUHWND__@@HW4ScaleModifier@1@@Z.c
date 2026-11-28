/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180157CA8
 * Callers:
 *     s_OnMeasureItem @ 0x1800AB400 (s_OnMeasureItem.c)
 *     s_DrawGlyph @ 0x180157614 (s_DrawGlyph.c)
 *     s_OnDrawItemHelper @ 0x180229088 (s_OnDrawItemHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DPIToPPIHelpers::ScaleByType(int a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  if ( a1 == 1 )
    return DPIToPPIHelpers::ScaleByPPI(a2, a3, 0LL);
  else
    return DPIToPPIHelpers::ScaleBySpecificDPI(a2, a4, 0LL);
}
