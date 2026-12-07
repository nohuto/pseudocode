/*
 * XREFs of HmgPentryFromPobj
 * Callers:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?bGarbageCollect@BRUSHSELOBJGC@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?SaveAttributesHelper@DCOBJ@@AEAAHXZ
 *     ?set_AppContainerW32PID@SURFACE@@QEAAXK@Z
 *     ?SwapShareCount@OBJECT@@SAXPEAV1@0@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?W32PidDCOwner@XDCOBJ@@QEAAKXZ
 *     DEC_SHARE_REF_CNT
 *     GrepDeleteDC
 *     HmgRemoveObject
 *     HmgShareUnlock
 *     INC_SHARE_REF_CNT
 *     NtGdiCreateRectRgn
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall HmgPentryFromPobj(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 8LL))(*(_QWORD *)(a1 + 8));
}
