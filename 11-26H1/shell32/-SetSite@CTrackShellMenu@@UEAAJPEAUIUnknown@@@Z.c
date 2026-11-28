/*
 * XREFs of ?SetSite@CTrackShellMenu@@UEAAJPEAUIUnknown@@@Z @ 0x18055E140
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTrackShellMenu::SetSite(CTrackShellMenu *this, struct IUnknown *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this + 40);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  *v2 = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return 0LL;
}
