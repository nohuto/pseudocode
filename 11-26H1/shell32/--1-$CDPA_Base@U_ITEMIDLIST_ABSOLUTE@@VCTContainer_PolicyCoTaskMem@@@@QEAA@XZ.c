/*
 * XREFs of ??1?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180589498
 * Callers:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x180104464 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1801D1DFC (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void __fastcall CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::~CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>(
        HDPA *a1)
{
  if ( *a1 && !IsProcessShutdownInProgress() )
  {
    if ( *a1 )
    {
      DPA_DestroyCallback(*a1, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      *a1 = 0LL;
      DPA_Destroy(0LL);
      *a1 = 0LL;
    }
  }
}
