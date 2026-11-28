/*
 * XREFs of ?Undo@CUndoRedoCommand@@UEAAJXZ @ 0x180379C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180379C30 (-_UndoThread@@YAKPEAX@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::Undo(CUndoRedoCommand *this)
{
  _UndoThread((LPVOID)1);
  return 0LL;
}
