/*
 * XREFs of ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x18039AE64
 * Callers:
 *     ??1?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAA@XZ @ 0x18039AD10 (--1-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAA@XZ.c)
 *     ??1BUCKET@@QEAA@XZ @ 0x18039AD30 (--1BUCKET@@QEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180010D00 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180010D80 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
