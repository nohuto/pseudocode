/*
 * XREFs of ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?FreeDCAttributes@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?GetUserAttr@DCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?SetCachedDpiScaleValue@DC@@QEAAXJ@Z
 *     ?SetupDCAttributes@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@PEAU_DC_ATTR@@@Z
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vReleaseRao@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vReleaseVis@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUpdate_VisRect@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVREGION@@@Z
 *     GrepDeleteDC
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     HmgPentryFromPobj
 */

struct _ENTRY *__fastcall DC::PentryFromPobj(DC *this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  struct _ENTRY *result; // rax

  if ( *(_QWORD *)this )
  {
    return (struct _ENTRY *)HmgPentryFromPobj((__int64)a2, (__int64)this);
  }
  result = (DC *)((char *)this + 2152);
  *(_OWORD *)((char *)this + 2152) = 0LL;
  *((_QWORD *)this + 271) = 0LL;
  *((_DWORD *)this + 540) = -2147483630;
  *((_QWORD *)this + 271) = 0LL;
  return result;
}
