/*
 * XREFs of ?vKeepIt@SURFREF@@QEAAXXZ
 * Callers:
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     GreSelectRedirectionBitmap
 * Callees:
 *     <none>
 */

void __fastcall SURFREF::vKeepIt(SURFREF *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  v2 = Gre::Base::Globals(this);
  INC_SHARE_REF_CNT((__int64)v2, *((_QWORD *)this + 4));
}
