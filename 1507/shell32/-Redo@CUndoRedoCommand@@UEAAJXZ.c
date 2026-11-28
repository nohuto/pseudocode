/*
 * XREFs of ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x180379BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180379C30 (-_UndoThread@@YAKPEAX@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::Redo(CUndoRedoCommand *this)
{
  _UndoThread(0LL);
  return 0LL;
}
