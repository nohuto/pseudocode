/*
 * XREFs of ?vAltUnlockFast@SURFACE@@QEAAXXZ
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 * Callees:
 *     <none>
 */

void __fastcall SURFACE::vAltUnlockFast(SURFACE *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  if ( this )
  {
    v2 = Gre::Base::Globals(this);
    DEC_SHARE_REF_CNT((__int64)v2, (__int64)this);
  }
}
