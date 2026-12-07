/*
 * XREFs of ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ
 * Callers:
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 * Callees:
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUndoManager::_AddRedoStackToParent(CUndoManager *this)
{
  int v2; // edi
  struct IOleUndoUnit *v3; // rbx
  struct IOleUndoUnit *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = CCommonParentUndoUnit::PopItem((CUndoManager *)((char *)this + 104), &v5);
  if ( v2 < 0
    || (v3 = v5,
        v2 = (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *))(**((_QWORD **)this + 25) + 128LL))(
               *((_QWORD *)this + 25),
               v5),
        ((void (__fastcall *)(struct IOleUndoUnit *))v3->lpVtbl->Release)(v3),
        v2 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 56LL))(*((_QWORD *)this + 25), 0LL);
  }
  return (unsigned int)v2;
}
