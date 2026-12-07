/*
 * XREFs of ?GetMaxGlyphSize@RFONTOBJ@@QEBA_KXZ
 * Callers:
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 *     xInsertGlyphbitsRFONTOBJ
 *     xInsertMetricsPlusRFONTOBJ
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RFONTOBJ::GetMaxGlyphSize(RFONTOBJ *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 12LL) & 0x20000000) != 0 )
  {
    return *(_QWORD *)(v1 + 640);
  }
  else
  {
    return *(_QWORD *)(v1 + 632);
  }
}
