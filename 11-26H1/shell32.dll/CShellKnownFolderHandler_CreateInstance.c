/*
 * XREFs of CShellKnownFolderHandler_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CShellKnownFolderHandler@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ
 */

__int64 __fastcall CShellKnownFolderHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CShellKnownFolderHandler *v6; // rax
  CShellKnownFolderHandler *v7; // rax
  CDefFolderMenuCallback *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CShellKnownFolderHandler *)operator new(0x10uLL);
  if ( v6 )
  {
    v7 = CShellKnownFolderHandler::CShellKnownFolderHandler(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180624310, a2, a3);
      CDefFolderMenuCallback::Release(v8);
    }
  }
  return v5;
}
