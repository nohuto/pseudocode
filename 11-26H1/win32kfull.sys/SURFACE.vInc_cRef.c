/*
 * XREFs of ?vInc_cRef@SURFACE@@QEAAXXZ
 * Callers:
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 *     GreDrawStream
 * Callees:
 *     <none>
 */

void __fastcall SURFACE::vInc_cRef(SURFACE *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  v2 = Gre::Base::Globals(this);
  INC_SHARE_REF_CNT((__int64)v2, (__int64)this);
  ++*((_DWORD *)this + 42);
}
