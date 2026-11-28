/*
 * XREFs of CShellFolderView_CreateInstance @ 0x180061AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x180063DE0 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ??0CShellFolderView@@QEAA@XZ @ 0x180064108 (--0CShellFolderView@@QEAA@XZ.c)
 */

__int64 __fastcall CShellFolderView_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CShellFolderView *v6; // rax
  CShellFolderView *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CShellFolderView *)DirectUI::HAllocAndZero((DirectUI *)0xC0);
  if ( v6 )
    v7 = CShellFolderView::CShellFolderView(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805FDB20, a2, a3);
    CShellFolderView::Release(v7);
  }
  return v5;
}
