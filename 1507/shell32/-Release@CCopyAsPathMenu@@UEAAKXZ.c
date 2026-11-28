/*
 * XREFs of ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x1804A4820
 * Callers:
 *     ?Release@CCopyAsPathMenu@@WBA@EAAKXZ @ 0x180172E70 (-Release@CCopyAsPathMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WBI@EAAKXZ @ 0x180172E80 (-Release@CCopyAsPathMenu@@WBI@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WCA@EAAKXZ @ 0x180172E90 (-Release@CCopyAsPathMenu@@WCA@EAAKXZ.c)
 *     CCopyAsPathMenu_CreateInstance @ 0x1804A55C0 (CCopyAsPathMenu_CreateInstance.c)
 * Callees:
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x1804A3280 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::Release(CCopyAsPathMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CCopyAsPathMenu::`vector deleting destructor'(this, 1);
  return v1;
}
