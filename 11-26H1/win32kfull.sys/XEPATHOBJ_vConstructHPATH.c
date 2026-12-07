/*
 * XREFs of XEPATHOBJ_vConstructHPATH
 * Callers:
 *     XEPATHOBJ_vConstructHPATHWrap
 * Callees:
 *     ?vLock@EPATHOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHPATH__@@@Z
 */

void __fastcall XEPATHOBJ_vConstructHPATH(EPATHOBJ *this, struct HPATH__ *a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax

  *((_QWORD *)this + 1) = 0LL;
  if ( !*((_DWORD *)this + 28) )
  {
    PushThreadGuardedObject((__int64)this + 80, (__int64)this, (__int64)XEPATHOBJ_vDestructWrap);
    *((_DWORD *)this + 28) = 1;
  }
  v4 = Gre::Base::Globals(this);
  EPATHOBJ::vLock(this, v4, a2);
}
