/*
 * XREFs of ?Release@CFindExtensionsMenu@@UEAAKXZ
 * Callers:
 *     SHFind_InitMenuPopup
 * Callees:
 *     ??1CFindExtensionsMenu@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
