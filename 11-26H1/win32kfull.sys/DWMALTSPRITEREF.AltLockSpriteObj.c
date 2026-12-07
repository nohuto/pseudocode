/*
 * XREFs of ?AltLockSpriteObj@DWMALTSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 * Callers:
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callees:
 *     <none>
 */

void __fastcall DWMALTSPRITEREF::AltLockSpriteObj(DWMALTSPRITEREF *this, __int64 a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // r8

  v4 = Gre::Base::Globals(this);
  if ( a2 )
  {
    LOBYTE(v5) = 15;
    *(_QWORD *)this = HmgShareLock((__int64)v4, a2, v5, 0LL);
  }
}
