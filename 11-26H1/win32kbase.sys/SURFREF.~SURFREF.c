/*
 * XREFs of ??1SURFREF@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ??1SURFREFGC@@QEAA@XZ
 *     ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 *     ?bGarbageCollect@BRUSHSELOBJGC@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepDeleteReferencedSurface@@YAJPEAUHSURF__@@_N@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     _SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_
 *     bDeleteBrush
 *     bInitBMOBJ
 *     EngAssociateSurface
 *     EngModifySurface
 * Callees:
 *     HmgDecrementShareReferenceCount
 *     PopThreadGuardedObject
 */

void __fastcall SURFREF::~SURFREF(int **this)
{
  __int64 SessionState; // rax

  if ( this[4] )
  {
    SessionState = W32GetSessionState();
    HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), this[4]);
  }
  PopThreadGuardedObject(this);
}
