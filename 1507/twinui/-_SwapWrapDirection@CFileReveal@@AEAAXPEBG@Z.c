/*
 * XREFs of ?_SwapWrapDirection@CFileReveal@@AEAAXPEBG@Z @ 0x180369E2C
 * Callers:
 *     ?SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z @ 0x180369B04 (-SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFileReveal::_SwapWrapDirection(CFileReveal *this, const unsigned __int16 *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rbx
  int ContentAlign; // eax

  v3 = StrToID(L"FilePath");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = Descendent;
  if ( Descendent )
  {
    ContentAlign = DirectUI::Element::GetContentAlign(Descendent);
    if ( (ContentAlign & 0xC) == 0xC )
      DirectUI::Element::SetContentAlign(v5, ContentAlign | 2);
  }
}
