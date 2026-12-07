/*
 * XREFs of BgpFoGetAdvanceWidth
 * Callers:
 *     BgpTxtDisplayString
 * Callees:
 *     BgpRasGetGlyphAdvanceWidth
 */

__int64 __fastcall BgpFoGetAdvanceWidth(__int64 a1, unsigned __int16 a2, _DWORD *a3, __int64 a4, __int128 *a5)
{
  return BgpRasGetGlyphAdvanceWidth(a1, a2, a3, a4, a5);
}
