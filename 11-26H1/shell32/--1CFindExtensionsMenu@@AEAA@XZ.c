/*
 * XREFs of ??1CFindExtensionsMenu@@AEAA@XZ @ 0x18035C208
 * Callers:
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18035C420 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 * Callees:
 *     HDXA_Destroy @ 0x180071F28 (HDXA_Destroy.c)
 */

void __fastcall CFindExtensionsMenu::~CFindExtensionsMenu(HDSA *this)
{
  *this = (HDSA)&CFindExtensionsMenu::`vftable';
  HDXA_Destroy(this[2]);
  DSA_Destroy(this[4]);
}
