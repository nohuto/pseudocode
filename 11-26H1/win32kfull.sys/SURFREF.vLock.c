/*
 * XREFs of ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 * Callers:
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 * Callees:
 *     <none>
 */

void __fastcall SURFREF::vLock(SURFREF *this, __int64 a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // r8

  v4 = Gre::Base::Globals(this);
  LOBYTE(v5) = 5;
  *((_QWORD *)this + 4) = HmgShareLock((__int64)v4, a2, v5, 0LL);
}
