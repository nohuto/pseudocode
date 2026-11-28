/*
 * XREFs of ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18035C420
 * Callers:
 *     SHFind_InitMenuPopup @ 0x18035CCC0 (SHFind_InitMenuPopup.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFindExtensionsMenu@@AEAA@XZ @ 0x18035C208 (--1CFindExtensionsMenu@@AEAA@XZ.c)
 */

__int64 __fastcall CFindExtensionsMenu::Release(CFindExtensionsMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFindExtensionsMenu::~CFindExtensionsMenu((HDSA *)this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
