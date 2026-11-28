/*
 * XREFs of ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x1801C78D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z @ 0x18034A85C (-_PropagateOnViewChange@CDefView@@AEAAXKJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::SetAdvise(CDefView *this, int a2, int a3, struct IAdviseSink *a4)
{
  _QWORD *v7; // rdi

  if ( a2 != 1 )
    return 2147745899LL;
  if ( (a3 & 0xFFFFFFF9) != 0 )
    return 2147942487LL;
  v7 = (_QWORD *)((char *)this + 992);
  if ( a4 != *((struct IAdviseSink **)this + 124) )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 124);
    *v7 = a4;
    if ( a4 )
      ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
  }
  if ( *v7 )
  {
    *((_DWORD *)this + 250) = 1;
    *((_DWORD *)this + 251) = a3;
    if ( (a3 & 2) != 0 )
      CDefView::_PropagateOnViewChange((CDefView *)((char *)this - 80), 1u, a3);
  }
  else
  {
    *((_QWORD *)this + 125) = 0LL;
  }
  return 0LL;
}
