/*
 * XREFs of ??0HANDLELOCK@@QEAA@PEAVOBJECT@@W4HandleLockOptions@@@Z
 * Callers:
 *     GreExtCreatePen
 * Callees:
 *     <none>
 */

__int64 __fastcall HANDLELOCK::HANDLELOCK(__int64 a1, _DWORD *a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = Gre::Base::Globals((Gre::Base *)a1);
  HANDLELOCK::vLockHandle(a1, (unsigned __int16)*a2 | (*a2 >> 8) & 0xFF0000u, 1LL);
  return a1;
}
