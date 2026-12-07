/*
 * XREFs of ?GetElement@?$CMarshaledArray@M$0GBHEEDEE@$0CMN@$0CMO@$0A@@DirectComposition@@QEBAM_K@Z
 * Callers:
 *     ?GetFloatAnimatableProperty@CTableTransferEffectMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 * Callees:
 *     <none>
 */

double __fastcall DirectComposition::CMarshaledArray<float,1635009348,717,718,0>::GetElement(
        _QWORD *a1,
        unsigned __int64 a2)
{
  double result; // xmm0_8

  if ( a2 >= a1[1] )
  {
    return 0.0;
  }
  *(_QWORD *)&result = *(unsigned int *)(*a1 + 4 * a2);
  return result;
}
