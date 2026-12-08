/*
 * XREFs of ?SetAdvise@CMVPToken@@UEAAJKKPEAUIAdviseSink@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMVPToken::SetAdvise(CMVPToken *this, __int64 a2, __int64 a3, struct IAdviseSink *a4)
{
  struct IAdviseSink **v4; // rdi

  v4 = (struct IAdviseSink **)((char *)this + 96);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 12);
  if ( a4 )
  {
    *v4 = a4;
    ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
  }
  return 0LL;
}
