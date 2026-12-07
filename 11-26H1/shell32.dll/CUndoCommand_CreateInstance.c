/*
 * XREFs of CUndoCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CUndoRedoCommand@@QEAA@H@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CUndoRedoCommand@@UEAAKXZ
 */

__int64 __fastcall CUndoCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CUndoRedoCommand *v6; // rax
  CUndoRedoCommand *v7; // rax
  CUndoRedoCommand *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUndoRedoCommand *)operator new(0x28uLL);
  if ( v6 )
  {
    v7 = CUndoRedoCommand::CUndoRedoCommand(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CUndoRedoCommand::QueryInterface'::`2'::s_rgQitab, a2, a3);
      CUndoRedoCommand::Release(v8);
    }
  }
  return v5;
}
