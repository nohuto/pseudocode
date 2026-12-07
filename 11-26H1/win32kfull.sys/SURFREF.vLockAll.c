/*
 * XREFs of ?vLockAll@SURFREF@@QEAAXPEAUHSURF__@@@Z
 * Callers:
 *     MulProcessChildRedirectionDfbSurfaces
 * Callees:
 *     <none>
 */

void __fastcall SURFREF::vLockAll(SURFREF *this, __int64 a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // r8

  v4 = Gre::Base::Globals(this);
  LOBYTE(v5) = 5;
  *((_QWORD *)this + 4) = HmgShareLock((__int64)v4, a2, v5, 1LL);
}
