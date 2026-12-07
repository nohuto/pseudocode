/*
 * XREFs of ??$GetDDIOBJ@U_STROBJ@@@UMPDOBJ@@QEAAPEAU_STROBJ@@PEAU1@@Z
 * Callers:
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 *     NtGdiEngTextOut
 *     NtGdiSTROBJ_bGetAdvanceWidths
 *     NtGdiSTROBJ_dwGetCodePage
 *     NtGdiSTROBJ_vEnumStart
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall UMPDOBJ::GetDDIOBJ<_STROBJ>(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx

  if ( a2 == *(_QWORD *)(a1 + 200) )
  {
    v2 = *(_QWORD *)(a1 + 192);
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
