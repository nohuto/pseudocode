/*
 * XREFs of CRedoCommand_CreateInstance @ 0x180177F90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CUndoRedoCommand@@QEAA@H@Z @ 0x180178008 (--0CUndoRedoCommand@@QEAA@H@Z.c)
 *     ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x180178060 (-Release@CUndoRedoCommand@@UEAAKXZ.c)
 */

__int64 __fastcall CRedoCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CUndoRedoCommand *v6; // rax
  CUndoRedoCommand *v8; // rax
  CUndoRedoCommand *v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUndoRedoCommand *)operator new(0x28uLL);
  if ( v6 )
  {
    v8 = CUndoRedoCommand::CUndoRedoCommand(v6, 0);
    v9 = v8;
    if ( v8 )
    {
      v5 = QISearch(v8, &`CUndoRedoCommand::QueryInterface'::`2'::s_rgQitab, a2, a3);
      CUndoRedoCommand::Release(v9);
    }
  }
  return v5;
}
