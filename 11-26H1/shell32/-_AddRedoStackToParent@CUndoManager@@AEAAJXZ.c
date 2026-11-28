/*
 * XREFs of ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ @ 0x180359808
 * Callers:
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803592A0 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803596D0 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x1803590E4 (-PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
