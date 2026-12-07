/*
 * XREFs of FONTOBJ_cGetAllGlyphHandles
 * Callers:
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?chglyGetAllHandles@RFONTOBJ@@QEAAKPEAK@Z
 */

ULONG __stdcall FONTOBJ_cGetAllGlyphHandles(FONTOBJ *pfo, HGLYPH *phg)
{
  ULONG AllHandles; // eax
  ULONG v3; // ebx
  FONTOBJ *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = pfo;
  AllHandles = RFONTOBJ::chglyGetAllHandles((RFONTOBJ *)&v5, phg);
  v5 = 0LL;
  v3 = AllHandles;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v5);
  return v3;
}
