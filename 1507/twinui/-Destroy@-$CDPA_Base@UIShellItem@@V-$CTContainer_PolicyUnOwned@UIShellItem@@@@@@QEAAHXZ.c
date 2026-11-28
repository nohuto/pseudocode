/*
 * XREFs of ?Destroy@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAHXZ @ 0x18057CB7C
 * Callers:
 *     ??1CShellItemArray@@AEAA@XZ @ 0x18057C9FC (--1CShellItemArray@@AEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180536FC0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180537020 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CGridTileElement::AddRef, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
