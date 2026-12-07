/*
 * XREFs of ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 * Callees:
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommonParentUndoUnit::DoAll(CCommonParentUndoUnit *this, struct IOleUndoManager *a2, int *a3)
{
  unsigned __int8 v3; // si
  int v5; // ebx
  CCommonParentUndoUnit *i; // rbp
  struct IOleUndoUnit *v8; // rax
  struct IOleUndoUnit *v9; // r14

  v3 = 0;
  v5 = 0;
  for ( i = this; ; this = i )
  {
    v8 = CCommonParentUndoUnit::_PopStack(this);
    v9 = v8;
    if ( !v8 || v5 < 0 )
    {
      break;
    }
    v5 = ((__int64 (__fastcall *)(struct IOleUndoUnit *, struct IOleUndoManager *))v8->lpVtbl->Do)(v8, a2);
    if ( v5 >= 0 )
    {
      v3 = 1;
    }
    ((void (__fastcall *)(struct IOleUndoUnit *))v9->lpVtbl->Release)(v9);
  }
  if ( a3 )
  {
    *a3 = v3;
  }
  return (unsigned int)v5;
}
