/*
 * XREFs of CShellFolderSet_CreateInstance @ 0x18019A780
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CShellFolderSet@@QEAA@XZ @ 0x18019A800 (--0CShellFolderSet@@QEAA@XZ.c)
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x18019A860 (-Release@CShellFolderSet@@UEAAKXZ.c)
 */

__int64 __fastcall CShellFolderSet_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CShellFolderSet *v6; // rax
  CShellFolderSet *v7; // rax
  CShellFolderSet *v8; // rdi

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CShellFolderSet *)operator new(0x88uLL);
    if ( v6 )
    {
      v7 = CShellFolderSet::CShellFolderSet(v6);
      v8 = v7;
      if ( v7 )
      {
        v5 = QISearch(v7, &stru_1805F6060, a2, a3);
        CShellFolderSet::Release(v8);
      }
    }
  }
  return v5;
}
