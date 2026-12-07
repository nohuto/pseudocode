/*
 * XREFs of ?vRefPalette@XEPALOBJ@@QEAAXXZ
 * Callers:
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall XEPALOBJ::vRefPalette(XEPALOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  if ( *(_QWORD *)this )
  {
    v2 = Gre::Base::Globals(this);
    INC_SHARE_REF_CNT((__int64)v2, *(_QWORD *)this);
  }
}
