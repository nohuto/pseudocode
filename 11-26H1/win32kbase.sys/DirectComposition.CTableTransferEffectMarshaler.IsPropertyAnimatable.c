/*
 * XREFs of ?IsPropertyAnimatable@CTableTransferEffectMarshaler@DirectComposition@@UEAA_NUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPropertyAnimatable@CResourceMarshaler@DirectComposition@@UEAA_NUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 */

bool __fastcall DirectComposition::CTableTransferEffectMarshaler::IsPropertyAnimatable(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  if ( a2 - 16 > 0x3FF && a2 - 1041 > 0x3FF && a2 - 2066 > 0x3FF && a2 - 3091 > 0x3FF )
  {
    return DirectComposition::CResourceMarshaler::IsPropertyAnimatable(a1, a2, a3);
  }
  else
  {
    return a3 == 18;
  }
}
