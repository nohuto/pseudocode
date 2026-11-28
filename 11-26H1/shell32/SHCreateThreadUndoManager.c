/*
 * XREFs of SHCreateThreadUndoManager @ 0x1800D4CA0
 * Callers:
 *     SHGetThreadUndoManager @ 0x1800D31A0 (SHGetThreadUndoManager.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x1800D4D28 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x1800D4F80 (-Release@CUndoManager@@UEAAKXZ.c)
 */

__int64 __fastcall SHCreateThreadUndoManager(void **ppv, struct IThreadUndoManager *a2)
{
  CUndoManager *v4; // rax
  CUndoManager *v5; // rax
  CUndoManager *v6; // rsi
  unsigned int v7; // ebx

  v4 = (CUndoManager *)operator new(0xF8uLL);
  if ( v4 && (v5 = CUndoManager::CUndoManager(v4, a2), (v6 = v5) != 0LL) )
  {
    v7 = QISearch(v5, &`CUndoManager::QueryInterface'::`2'::qit, &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01, ppv);
    CUndoManager::Release(v6);
  }
  else
  {
    v7 = -2147024882;
    *ppv = 0LL;
  }
  return v7;
}
