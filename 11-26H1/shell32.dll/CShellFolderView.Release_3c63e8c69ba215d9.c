/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ
 * Callers:
 *     ?Release@CShellFolderView@@W7EAAKXZ
 *     ?Release@CShellFolderView@@WBA@EAAKXZ
 *     ?Release@CShellFolderView@@WBI@EAAKXZ
 *     ?Release@CShellFolderView@@WCI@EAAKXZ
 *     ?Release@CShellFolderView@@WDI@EAAKXZ
 *     CShellFolderView_CreateInstance
 * Callees:
 *     ??1CShellFolderView@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
