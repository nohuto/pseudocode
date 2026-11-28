/*
 * XREFs of ?Add@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180358570
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x1803586C0 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::Add(CUndoManager *this, struct IOleUndoUnit *a2)
{
  __int64 result; // rax
  int v3; // r8d
  int v4; // r8d
  CCommonParentUndoUnit *v5; // rcx
  __int64 v6; // r8

  result = 0LL;
  if ( *((_DWORD *)this + 48) )
  {
    v3 = *((_DWORD *)this + 52);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
          return 2147500037LL;
        v5 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v5 = (CUndoManager *)((char *)this + 104);
      }
      return CCommonParentUndoUnit::Add(v5, a2);
    }
    else
    {
      v6 = *((_QWORD *)this + 27);
      if ( v6 )
        return (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *))(*(_QWORD *)v6 + 72LL))(
                 *((_QWORD *)this + 27),
                 a2);
      else
        return (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *, __int64))(**((_QWORD **)this + 25) + 120LL))(
                 *((_QWORD *)this + 25),
                 a2,
                 1LL);
    }
  }
  return result;
}
