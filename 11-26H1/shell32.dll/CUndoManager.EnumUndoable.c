/*
 * XREFs of ?EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUndoManager::EnumUndoable(struct IUnknown *this, struct IEnumOleUndoUnits **a2)
{
  struct IUnknownVtbl *lpVtbl; // rcx

  lpVtbl = this[25].lpVtbl;
  if ( lpVtbl )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IEnumOleUndoUnits **))lpVtbl->QueryInterface + 10))(
             lpVtbl,
             a2);
  }
  else
  {
    return CCommonParentUndoUnit::EnumDoableWithOwner((CCommonParentUndoUnit *)&this[2], this, a2);
  }
}
