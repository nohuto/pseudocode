/*
 * XREFs of ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 * Callers:
 *     NtGdiEngFillPath
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiPATHOBJ_bEnum
 *     NtGdiPATHOBJ_bEnumClipLines
 *     NtGdiPATHOBJ_vEnumStart
 *     NtGdiPATHOBJ_vEnumStartClipLines
 *     NtGdiPATHOBJ_vGetBounds
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall UMPDOBJ::GetDDIOBJ<_PATHOBJ>(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx

  if ( a2 == *(_QWORD *)(a1 + 232) )
  {
    v2 = *(_QWORD *)(a1 + 224);
  }
  else if ( a2 == *(_QWORD *)(a1 + 248) )
  {
    v2 = *(_QWORD *)(a1 + 240);
  }
  else if ( a2 == *(_QWORD *)(a1 + 264) )
  {
    v2 = *(_QWORD *)(a1 + 256);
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
