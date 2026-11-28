/*
 * XREFs of ?SetAdvise@CMVPToken@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x18043B630
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPToken::SetAdvise(CMVPToken *this, __int64 a2, __int64 a3, struct IAdviseSink *a4)
{
  _QWORD *v4; // rdi

  v4 = (_QWORD *)((char *)this + 96);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  if ( a4 )
  {
    *v4 = a4;
    ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
  }
  return 0LL;
}
