/*
 * XREFs of ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VISwapChainRealization@@@@WBAA@EAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@UEAAXXZ
 */

void __fastcall IBitmapRealizationMethodsT<CBitmapRealization,ISwapChainRealization>::MarkFullDirty(__int64 a1)
{
  IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::MarkFullDirty(a1 - 256);
}
