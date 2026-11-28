/*
 * XREFs of ?EqualRects@@YAHPEBUtagRECT@@0H@Z @ 0x1800B8378
 * Callers:
 *     ?_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180070310 (-_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EqualRects(const struct tagRECT *a1, const struct tagRECT *a2, int a3)
{
  int v3; // ebx

  v3 = 0;
  if ( a3 <= 0 )
    return 1LL;
  while ( EqualRect(&a1[v3], &a2[v3]) )
  {
    if ( ++v3 >= a3 )
      return 1LL;
  }
  return 0LL;
}
