/*
 * XREFs of ?SetReferenceProperty@CHostVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetReferenceProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CHostVisualMarshaler::SetReferenceProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        unsigned int *a4,
        bool *a5)
{
  if ( a3 == 11 )
  {
    return 3221225473LL;
  }
  else
  {
    return DirectComposition::CVisualMarshaler::SetReferenceProperty(a1, a2, a3, a4, a5);
  }
}
