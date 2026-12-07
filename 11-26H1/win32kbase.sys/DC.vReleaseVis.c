/*
 * XREFs of ?vReleaseVis@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ?AcquireLockExclusive@GreInnermostPushLock@@QEAAXXZ
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?ReleaseLock@GreInnermostPushLock@@QEBAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 */

void __fastcall DC::vReleaseVis(DC *this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  struct _ENTRY *v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 9) |= 0x10u;
  v4 = DC::PentryFromPobj(this, a2);
  *((_BYTE *)v4 + 15) |= 4u;
  GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)this + 139);
  v5 = *((_QWORD *)this + 142);
  RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v5);
  *((_QWORD *)this + 142) = *((_QWORD *)a2 + 533);
  GreInnermostPushLock::ReleaseLock((PULONG_PTR)this + 139);
}
