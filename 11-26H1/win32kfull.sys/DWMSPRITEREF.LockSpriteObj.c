/*
 * XREFs of ?LockSpriteObj@DWMSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 * Callers:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     <none>
 */

void __fastcall DWMSPRITEREF::LockSpriteObj(DWMSPRITEREF *this, __int64 a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // r8

  v4 = Gre::Base::Globals(this);
  if ( a2 )
  {
    LOBYTE(v5) = 15;
    *((_QWORD *)this + 4) = HmgLock((__int64)v4, a2, v5, 0LL);
  }
}
