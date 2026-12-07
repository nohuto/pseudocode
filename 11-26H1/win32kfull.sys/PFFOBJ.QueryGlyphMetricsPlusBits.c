/*
 * XREFs of ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 * Callers:
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 *     xInsertGlyphbitsRFONTOBJ
 *     xInsertMetricsPlusRFONTOBJ
 * Callees:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ?ValidateGlyphDataAndBitmap@@YA_NJKPEAX@Z
 *     EngUnmapFontFileFD
 *     UmfdQueryGlyphMetricsPlusBits
 */

__int64 __fastcall PFFOBJ::QueryGlyphMetricsPlusBits(
        PFFOBJ *this,
        struct DHPDEV__ *a2,
        struct _FONTOBJ *a3,
        int a4,
        unsigned int a5,
        struct _GLYPHDATA **a6,
        struct _GLYPHBITS **a7)
{
  __int64 v11; // rbx
  unsigned int GlyphMetricsPlusBits; // esi
  ULONG_PTR *v13; // rbx
  __int64 v14; // rdi
  ULONG_PTR *v16; // rbx
  __int64 v17; // rdi
  ULONG_PTR *v18; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-10h]

  v11 = *(_QWORD *)(*(_QWORD *)this + 96LL);
  if ( v11 != *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2) + 96) + 24136LL) )
  {
    return 0xFFFFFFFFLL;
  }
  ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)&v18, this);
  GlyphMetricsPlusBits = UmfdQueryGlyphMetricsPlusBits((__int64)a2, (__int64)a3, a4, a5, (__int64)a6, (__int64)a7);
  if ( !ValidateGlyphDataAndBitmap(GlyphMetricsPlusBits, 1, *a7) )
  {
    if ( v19 )
    {
      v13 = v18;
      v14 = v19;
      do
      {
        EngUnmapFontFileFD(*v13++);
        --v14;
      }
      while ( v14 );
    }
    return 0xFFFFFFFFLL;
  }
  if ( v19 )
  {
    v16 = v18;
    v17 = v19;
    do
    {
      EngUnmapFontFileFD(*v16++);
      --v17;
    }
    while ( v17 );
  }
  return GlyphMetricsPlusBits;
}
