/*
 * XREFs of ??1COLORSPACEREF@@QEAA@XZ
 * Callers:
 *     ?cjGetLogicalColorSpace@@YAHPEAXH0@Z
 *     NtGdiSetColorSpace
 * Callees:
 *     <none>
 */

void __fastcall COLORSPACEREF::~COLORSPACEREF(COLORSPACEREF *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  if ( *((_QWORD *)this + 4) )
  {
    v2 = Gre::Base::Globals(this);
    DEC_SHARE_REF_CNT((__int64)v2, *((_QWORD *)this + 4));
  }
  PopThreadGuardedObject((__int64)this);
}
