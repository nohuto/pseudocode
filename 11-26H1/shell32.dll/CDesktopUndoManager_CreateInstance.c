/*
 * XREFs of CDesktopUndoManager_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 *     ?Release@CUndoManager@@UEAAKXZ
 */

__int64 __fastcall CDesktopUndoManager_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT TLS; // ebx
  CUndoManager *v6; // rax
  CUndoManager *v7; // rax
  CUndoManager *v8; // rdi

  *a3 = 0LL;
  TLS = DelayAllocateTLS(&g_tlsUndoManager, L"UndoManager");
  if ( TLS >= 0 )
  {
    TLS = -2147024882;
    v6 = (CUndoManager *)operator new(0xF8uLL);
    if ( v6 )
    {
      v7 = CUndoManager::CUndoManager(v6, 0LL);
      v8 = v7;
      if ( v7 )
      {
        TLS = QISearch(v7, &`CUndoManager::QueryInterface'::`2'::qit, a2, a3);
        CUndoManager::Release(v8);
      }
    }
  }
  return (unsigned int)TLS;
}
