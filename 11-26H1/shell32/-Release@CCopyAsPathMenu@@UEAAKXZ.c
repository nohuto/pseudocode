/*
 * XREFs of ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x180167D90
 * Callers:
 *     CCopyAsPathMenu_CreateInstance @ 0x180167CE0 (CCopyAsPathMenu_CreateInstance.c)
 *     ?Release@CCopyAsPathMenu@@WBA@EAAKXZ @ 0x1804E3EA0 (-Release@CCopyAsPathMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WBI@EAAKXZ @ 0x1804E3EB0 (-Release@CCopyAsPathMenu@@WBI@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WCA@EAAKXZ @ 0x1804E3EC0 (-Release@CCopyAsPathMenu@@WCA@EAAKXZ.c)
 * Callees:
 *     ??1CCopyAsPathMenu@@EEAA@XZ @ 0x180167E1C (--1CCopyAsPathMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::Release(CCopyAsPathMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CCopyAsPathMenu::~CCopyAsPathMenu(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
