/*
 * XREFs of ?Open@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@@Z @ 0x180359010
 * Callers:
 *     ?Open@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@@Z @ 0x180359060 (-Open@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Open(CCommonParentUndoUnit *this, struct IOleParentUndoUnit *a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, struct IOleParentUndoUnit *))(*(_QWORD *)v3 + 56LL))(v3, a2);
  *((_QWORD *)this + 5) = a2;
  ((void (__fastcall *)(struct IOleParentUndoUnit *))a2->lpVtbl->AddRef)(a2);
  return 0LL;
}
