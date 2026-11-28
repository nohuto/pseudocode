/*
 * XREFs of ?_SetContentString@CFileReveal@@AEAAXPEBG0AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180369DC0
 * Callers:
 *     ?SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z @ 0x180369B04 (-SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 */

void __fastcall CFileReveal::_SetContentString(
        DirectUI::Element *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax

  if ( a2 )
  {
    v7 = StrToID(a3);
    Descendent = DirectUI::Element::FindDescendent(a1, v7);
    if ( Descendent )
      DirectUI::Element::SetContentString(Descendent, a2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(a4, L"%s\n", a2);
  }
}
