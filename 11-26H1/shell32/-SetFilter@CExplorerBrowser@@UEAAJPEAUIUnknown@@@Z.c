/*
 * XREFs of ?SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z @ 0x1801DE110
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::SetFilter(CExplorerBrowser *this, struct IUnknown *a2)
{
  char *v2; // rsi
  unsigned int v4; // ebx

  v2 = (char *)this + 400;
  v4 = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 50);
  if ( a2 )
    return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
             v2);
  return v4;
}
