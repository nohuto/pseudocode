/*
 * XREFs of ??1?$CDPA_Base@VCAutoplayUIData@@V?$CTContainer_PolicyUnOwned@VCAutoplayUIData@@@@@@QEAA@XZ @ 0x1800FF3E8
 * Callers:
 *     ??1CAutoplayUIManager@@QEAA@XZ @ 0x1800BE83C (--1CAutoplayUIManager@@QEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180010D00 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180010D80 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<CAutoplayUIData,CTContainer_PolicyUnOwned<CAutoplayUIData>>::~CDPA_Base<CAutoplayUIData,CTContainer_PolicyUnOwned<CAutoplayUIData>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
