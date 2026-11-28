/*
 * XREFs of ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x18054F2D0
 * Callers:
 *     ??_ECFolderItemVerb@@GBI@EAAPEAXI@Z @ 0x18054F2A0 (--_ECFolderItemVerb@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemVerb@@UEAAKXZ @ 0x180550070 (-Release@CFolderItemVerb@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderItemVerb@@EEAA@XZ @ 0x18054F1A4 (--1CFolderItemVerb@@EEAA@XZ.c)
 */

CFolderItemVerb *__fastcall CFolderItemVerb::`vector deleting destructor'(CFolderItemVerb *this, char a2)
{
  CFolderItemVerb::~CFolderItemVerb(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
