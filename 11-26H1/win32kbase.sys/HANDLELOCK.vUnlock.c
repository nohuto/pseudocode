/*
 * XREFs of ?vUnlock@HANDLELOCK@@QEAAXXZ
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??0HANDLELOCK@@QEAA@IW4HandleLockOptions@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@W4HandleLockOptions@@@Z
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?HmgLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vLockIgnoreAttributes@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     bDeleteBrush
 *     bPEBCacheHandle
 *     GrepDeleteDC
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBrushOwner
 *     GreSetSolidBrushLight
 *     HANDLELOCK_vUnlock
 *     HmgDecrementShareReferenceCount
 *     HmgIncrementShareReferenceCount
 *     HmgMarkDeletable
 *     HmgMarkLazyDelete
 *     HmgMarkUndeletable
 *     HmgRemoveObject
 *     HmgReplaceObject
 *     HmgSetOwner
 *     HmgShareUnlock
 *     HmgShareUnlockRemoveObject
 *     HmgSwapLockedHandleContents
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall HANDLELOCK::vUnlock(HANDLELOCK *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rax

  v2 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL);
  v3 = *v2;
  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v2 + 96))(v2, **(unsigned int **)this);
  (*(void (__fastcall **)(__int64 *, __int64))(v3 + 48))(v2, v4);
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = 0LL;
  KeLeaveCriticalRegion();
}
