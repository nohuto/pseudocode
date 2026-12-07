/*
 * XREFs of ??1HANDLELOCK@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     bDeleteBrush
 *     GreDecrementObjectReferenceCount
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBrushOwner
 *     GreSetSolidBrushLight
 *     HmgFree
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

void __fastcall HANDLELOCK::~HANDLELOCK(HANDLELOCK *this)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rax

  if ( *((_DWORD *)this + 2) )
  {
    v2 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL);
    v3 = *v2;
    v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v2 + 96))(v2, **(unsigned int **)this);
    (*(void (__fastcall **)(__int64 *, __int64))(v3 + 48))(v2, v4);
    *((_DWORD *)this + 2) = 0;
    *(_QWORD *)this = 0LL;
    KeLeaveCriticalRegion();
  }
}
