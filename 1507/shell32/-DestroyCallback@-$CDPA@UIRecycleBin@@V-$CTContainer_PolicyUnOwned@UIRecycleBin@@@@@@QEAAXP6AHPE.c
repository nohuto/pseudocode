/*
 * XREFs of ?DestroyCallback@?$CDPA@UIRecycleBin@@V?$CTContainer_PolicyUnOwned@UIRecycleBin@@@@@@QEAAXP6AHPEAUIRecycleBin@@PEAX@Z1@Z @ 0x180035E5C
 * Callers:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x180035250 (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180130ADC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<IRecycleBin,CTContainer_PolicyUnOwned<IRecycleBin>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IRecycleBin>, 0LL);
    *a1 = 0LL;
  }
}
