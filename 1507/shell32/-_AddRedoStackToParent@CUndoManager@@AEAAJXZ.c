/*
 * XREFs of ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ @ 0x18028BEAC
 * Callers:
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028B9B0 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028BC70 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18028B7D4 (-PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::_AddRedoStackToParent(CUndoManager *this)
{
  int v2; // ebp
  struct IOleUndoUnit *v3; // rsi
  struct IOleUndoUnit *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = CCommonParentUndoUnit::PopItem((CUndoManager *)((char *)this + 88), &v5);
  if ( v2 < 0
    || (v3 = v5,
        v2 = (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *))(**((_QWORD **)this + 21) + 128LL))(
               *((_QWORD *)this + 21),
               v5),
        ((void (__fastcall *)(struct IOleUndoUnit *))v3->lpVtbl->Release)(v3),
        v2 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 56LL))(*((_QWORD *)this + 21), 0LL);
  }
  return (unsigned int)v2;
}
