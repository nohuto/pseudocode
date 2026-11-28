/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ @ 0x180062980
 * Callers:
 *     CShellFolderView_CreateInstance @ 0x180062330 (CShellFolderView_CreateInstance.c)
 *     ?Release@CShellFolderView@@W7EAAKXZ @ 0x18054DC70 (-Release@CShellFolderView@@W7EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBA@EAAKXZ @ 0x18054DC80 (-Release@CShellFolderView@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBI@EAAKXZ @ 0x18054DC90 (-Release@CShellFolderView@@WBI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WCI@EAAKXZ @ 0x18054DCA0 (-Release@CShellFolderView@@WCI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WDI@EAAKXZ @ 0x18054DCB0 (-Release@CShellFolderView@@WDI@EAAKXZ.c)
 * Callees:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x18009473C (--1CShellFolderView@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CShellFolderView::Release(CShellFolderView *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v2 && this )
  {
    CShellFolderView::~CShellFolderView(this);
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return v2;
}
