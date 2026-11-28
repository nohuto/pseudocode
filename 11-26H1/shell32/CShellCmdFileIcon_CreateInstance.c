/*
 * XREFs of CShellCmdFileIcon_CreateInstance @ 0x180410490
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CShellCmdFileIcon@@QEAA@XZ @ 0x18040FB78 (--0CShellCmdFileIcon@@QEAA@XZ.c)
 *     ?Release@CShellCmdFileIcon@@UEAAKXZ @ 0x180410090 (-Release@CShellCmdFileIcon@@UEAAKXZ.c)
 */

__int64 __fastcall CShellCmdFileIcon_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CShellCmdFileIcon *v6; // rax
  CShellCmdFileIcon *v7; // rax
  CShellCmdFileIcon *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CShellCmdFileIcon *)operator new(0x228uLL);
  if ( v6 )
  {
    v7 = CShellCmdFileIcon::CShellCmdFileIcon(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180623600, a2, a3);
      CShellCmdFileIcon::Release(v8);
    }
  }
  return v5;
}
