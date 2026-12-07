/*
 * XREFs of ??1RFONTTMPOBJ@@QEAA@XZ
 * Callers:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?vUnlockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXXZ
 *     ?vUnlockSystemTTGlyphCache@RFONTOBJ@@AEAAXXZ
 *     NtGdiEngTextOut
 *     NtGdiFONTOBJ_cGetGlyphs
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 *     NtGdiFONTOBJ_pvTrueTypeFontFile
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 */

void __fastcall RFONTTMPOBJ::~RFONTTMPOBJ(RFONTTMPOBJ *this)
{
  *(_QWORD *)this = 0LL;
  RFONTOBJ::~RFONTOBJ(this);
}
