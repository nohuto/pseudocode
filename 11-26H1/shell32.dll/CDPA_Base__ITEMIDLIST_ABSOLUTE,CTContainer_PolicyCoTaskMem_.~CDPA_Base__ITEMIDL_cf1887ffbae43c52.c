/*
 * XREFs of ??1?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ
 * Callers:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

void __fastcall CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::~CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>(
        HDPA *a1)
{
  if ( *a1 && !IsProcessShutdownInProgress() )
  {
    if ( *a1 )
    {
      DPA_DestroyCallback(*a1, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      *a1 = 0LL;
      DPA_Destroy(0LL);
      *a1 = 0LL;
    }
  }
}
