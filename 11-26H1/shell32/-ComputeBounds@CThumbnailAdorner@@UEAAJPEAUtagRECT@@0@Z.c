/*
 * XREFs of ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1801326A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x180132740 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailAdorner::ComputeBounds(CThumbnailAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  __int64 v5; // rcx
  int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // rcx

  v5 = *((_QWORD *)this + 6);
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  else
  {
    FitContentIntoBounds(a2, a3);
    v7 = 0;
    *a2 = *a3;
    *(struct tagRECT *)((char *)this + 12) = *a3;
    *(struct tagRECT *)((char *)this + 28) = *a2;
  }
  v8 = *((_QWORD *)this + 7);
  if ( v8 )
    (*(void (__fastcall **)(__int64, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
  v9 = *((_QWORD *)this + 8);
  if ( v9 )
    (*(void (__fastcall **)(__int64, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3);
  return (unsigned int)v7;
}
