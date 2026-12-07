/*
 * XREFs of ?GetCanonicalName@CUndoRedoCommand@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoRedoCommand::GetCanonicalName(CUndoRedoCommand *this, struct _GUID *a2)
{
  struct _GUID v2; // xmm0

  if ( *((_DWORD *)this + 9) )
  {
    v2 = (struct _GUID)UICID_Undo;
  }
  else
  {
    v2 = (struct _GUID)UICID_Redo;
  }
  *a2 = v2;
  return 0LL;
}
