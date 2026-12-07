/*
 * XREFs of CExplorerBrowser_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExplorerBrowser@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CExplorerBrowser@@UEAAKXZ
 */

__int64 __fastcall CExplorerBrowser_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CExplorerBrowser *v6; // rax
  CExplorerBrowser *v7; // rax
  CExplorerBrowser *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CExplorerBrowser *)operator new(0x4C0uLL);
  if ( v6 )
  {
    v7 = CExplorerBrowser::CExplorerBrowser(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805F25E0, a2, a3);
      CExplorerBrowser::Release((CExplorerBrowser *)((char *)v8 + 16));
    }
  }
  return v5;
}
