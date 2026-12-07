/*
 * XREFs of ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 * Callers:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0HANDLELOCK@@QEAA@IW4HandleLockOptions@@@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     GrepDeleteDC
 *     HmgMarkLazyDelete
 *     HmgReplaceObject
 * Callees:
 *     <none>
 */

char __fastcall ThreadRestrictNewHandlesRegion::InRegion(ThreadRestrictNewHandlesRegion *this, int a2)
{
  unsigned __int64 i; // r8

  for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 5) + 4 * i) == a2 )
    {
      return 1;
    }
  }
  return 0;
}
