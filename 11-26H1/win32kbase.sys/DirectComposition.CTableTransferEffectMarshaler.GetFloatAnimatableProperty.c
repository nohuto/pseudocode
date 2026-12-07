/*
 * XREFs of ?GetFloatAnimatableProperty@CTableTransferEffectMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetElement@?$CMarshaledArray@M$0GBHEEDEE@$0CMN@$0CMO@$0A@@DirectComposition@@QEBAM_K@Z
 *     ?GetFloatAnimatableProperty@CResourceMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 */

__int64 __fastcall DirectComposition::CTableTransferEffectMarshaler::GetFloatAnimatableProperty(
        _QWORD *a1,
        unsigned int a2,
        _DWORD *a3)
{
  _DWORD *v3; // r8
  unsigned int v4; // r9d
  double Element; // xmm0_8

  if ( a2 - 16 > 0x3FF )
  {
    if ( a2 - 1041 > 0x3FF )
    {
      if ( a2 - 2066 > 0x3FF )
      {
        if ( a2 - 3091 > 0x3FF )
        {
          return (unsigned int)DirectComposition::CResourceMarshaler::GetFloatAnimatableProperty(
                                 (__int64)a1,
                                 a2,
                                 a3,
                                 0LL);
        }
        Element = DirectComposition::CMarshaledArray<float,1635009348,717,718,0>::GetElement(a1 + 42, a2 - 3091);
      }
      else
      {
        Element = DirectComposition::CMarshaledArray<float,1635009348,717,718,0>::GetElement(a1 + 39, a2 - 2066);
      }
    }
    else
    {
      Element = DirectComposition::CMarshaledArray<float,1635009348,717,718,0>::GetElement(a1 + 36, a2 - 1041);
    }
  }
  else
  {
    Element = DirectComposition::CMarshaledArray<float,1635009348,717,718,0>::GetElement(a1 + 33, a2 - 16);
  }
  *v3 = LODWORD(Element);
  return v4;
}
