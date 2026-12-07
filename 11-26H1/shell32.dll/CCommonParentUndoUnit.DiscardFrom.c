/*
 * XREFs of ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

__int64 __fastcall CCommonParentUndoUnit::DiscardFrom(int **this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // edi
  CCommonParentUndoUnit *v4; // rbx
  struct IOleUndoUnit *v5; // rax
  int *v7; // rsi
  int v8; // esi
  struct _DPA *v9; // rcx
  struct IOleUndoUnit *v10; // rsi

  v2 = 0;
  v4 = (CCommonParentUndoUnit *)this;
  if ( !*((_DWORD *)this + 18) )
  {
    if ( a2 )
    {
      v7 = this[8];
      if ( !v7 )
      {
        goto LABEL_15;
      }
      v8 = *v7;
      do
      {
        --v8;
      }
      while ( v8 >= 0 && DPA_GetPtr(*((HDPA *)v4 + 8), (unsigned int)v8) != a2 );
      if ( v8 >= 0 )
      {
        do
        {
          v9 = (struct _DPA *)*((_QWORD *)v4 + 8);
          if ( v9 && *(int *)v9 > 0 )
          {
            v10 = (struct IOleUndoUnit *)DPA_DeletePtr(v9, *(_DWORD *)v9 - 1);
          }
          else
          {
            v10 = 0LL;
          }
          ((void (__fastcall *)(struct IOleUndoUnit *))v10->lpVtbl->Release)(v10);
        }
        while ( v10 != a2 );
      }
      else
      {
LABEL_15:
        if ( *((struct IOleUndoUnit **)v4 + 5) == a2 )
        {
          SafeRelease<IUpdatableItemSet>((__int64 *)v4 + 5);
        }
        else
        {
          return (unsigned int)-2147024809;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 18) = 1;
      while ( 1 )
      {
        v5 = CCommonParentUndoUnit::_PopStack((CCommonParentUndoUnit *)this);
        if ( !v5 )
        {
          break;
        }
        ((void (__fastcall *)(struct IOleUndoUnit *))v5->lpVtbl->Release)(v5);
        this = (int **)v4;
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)v4 + 5);
      *((_DWORD *)v4 + 18) = 0;
    }
  }
  return v2;
}
