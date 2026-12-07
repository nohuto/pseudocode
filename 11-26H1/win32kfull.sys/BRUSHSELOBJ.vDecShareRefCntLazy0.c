/*
 * XREFs of ?vDecShareRefCntLazy0@BRUSHSELOBJ@@QEAAXXZ
 * Callers:
 *     GreFillRgn
 *     GreFrameRgn
 * Callees:
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 */

void __fastcall BRUSHSELOBJ::vDecShareRefCntLazy0(BRUSHSELOBJ *this)
{
  Gre::Base *v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rax

  if ( *(_QWORD *)this )
  {
    XEBRUSHOBJ::RestoreAttributes(this);
    v3 = Gre::Base::Globals(v2);
    DEC_SHARE_REF_CNT_LAZY0((__int64)v3, *(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
}
