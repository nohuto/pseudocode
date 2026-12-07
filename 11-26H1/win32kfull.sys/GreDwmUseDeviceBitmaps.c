/*
 * XREFs of GreDwmUseDeviceBitmaps
 * Callers:
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     xxxDwmStopRedirection
 * Callees:
 *     IsDwmActive
 */

__int64 __fastcall GreDwmUseDeviceBitmaps(Gre::Base *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( IsDwmActive(a1) )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetSessionState() + 96) + 88LL);
  }
  return v1;
}
