/*
 * XREFs of ?vDec_cRef@SURFACE@@QEAAXXZ
 * Callers:
 *     ?bEndDocInternal@@YAHAEAVAPIDCOBJ@@K@Z
 *     ?vUnlock@SURFREFDC@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall SURFACE::vDec_cRef(SURFACE *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  v2 = Gre::Base::Globals(this);
  DEC_SHARE_REF_CNT((__int64)v2, (__int64)this);
  if ( (*((_DWORD *)this + 42))-- == 1 )
  {
    *((_QWORD *)this + 20) = 0LL;
  }
}
