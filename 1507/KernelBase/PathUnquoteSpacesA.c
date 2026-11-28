/*
 * XREFs of PathUnquoteSpacesA @ 0x1800AC810
 * Callers:
 *     PathParseIconLocationA @ 0x1800AC600 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x1800509D0 (lstrlenA.c)
 */

BOOL __stdcall PathUnquoteSpacesA(LPSTR lpsz)
{
  BOOL v1; // edi
  int v3; // eax

  v1 = 0;
  if ( lpsz )
  {
    if ( *lpsz == 34 )
    {
      v3 = lstrlenA(lpsz);
      if ( lpsz[v3 - 1] == 34 )
      {
        lpsz[v3 - 1] = 0;
        memmove(lpsz, lpsz + 1, v3 - 1);
        return 1;
      }
    }
  }
  return v1;
}
