/*
 * XREFs of ?SetClientSite@CMVPToken@@UEAAJPEAUIOleClientSite@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMVPToken::SetClientSite(CMVPToken *this, struct IOleClientSite *a2)
{
  struct IOleClientSite **v2; // rdi

  v2 = (struct IOleClientSite **)((char *)this + 88);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 11);
  if ( a2 )
  {
    *v2 = a2;
    ((void (__fastcall *)(struct IOleClientSite *))a2->lpVtbl->AddRef)(a2);
  }
  return 0LL;
}
