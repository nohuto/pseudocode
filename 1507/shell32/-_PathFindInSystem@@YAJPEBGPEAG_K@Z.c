/*
 * XREFs of ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x1800141EC
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180030444 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x180217264 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?_PathFindInFolder@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x180014238 (-_PathFindInFolder@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 */

int __fastcall _PathFindInSystem(const unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, unsigned __int64 a4)
{
  int result; // eax
  unsigned __int64 v7; // r9

  result = _PathFindInFolder(&FOLDERID_System, a1, a2, a4);
  if ( result < 0 )
    return _PathFindInFolder(&FOLDERID_Windows, a1, a2, v7);
  return result;
}
