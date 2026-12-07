/*
 * XREFs of ?IsOfType@?$CTableTransferEffectGeneratedT@VCTableTransferEffect@@VCFilterEffect@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOfType@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 */

char __fastcall CTableTransferEffectGeneratedT<CTableTransferEffect,CFilterEffect>::IsOfType(__int64 a1, int a2)
{
  char v2; // al
  char v3; // cl

  if ( a2 == 144 )
  {
    return 1;
  }
  v2 = CFilterEffectGeneratedT<CFilterEffect,CEffect>::IsOfType(a1, a2);
  v3 = 0;
  if ( v2 )
  {
    return 1;
  }
  return v3;
}
