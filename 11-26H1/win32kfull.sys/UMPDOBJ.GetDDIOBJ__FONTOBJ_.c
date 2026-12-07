/*
 * XREFs of ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 * Callers:
 *     ?GetFONTOBJXform@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU_FONTOBJ@@@Z
 *     NtGdiEngTextOut
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 *     NtGdiFONTOBJ_cGetGlyphs
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 *     NtGdiFONTOBJ_pvTrueTypeFontFile
 *     NtGdiFONTOBJ_vGetInfo
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall UMPDOBJ::GetDDIOBJ<_FONTOBJ>(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx

  if ( a2 == *(_QWORD *)(a1 + 184) )
  {
    v2 = *(_QWORD *)(a1 + 176);
  }
  else
  {
    v2 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 && v2 )
  {
    v2 &= -(__int64)(bool)GrepIsEngineVa((void *)v2);
  }
  return v2;
}
