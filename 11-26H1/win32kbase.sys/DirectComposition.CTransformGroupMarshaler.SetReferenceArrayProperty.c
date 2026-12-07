/*
 * XREFs of ?SetReferenceArrayProperty@CTransformGroupMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@?$CResourceMarshalerArray@$0CNF@$0CNG@$0A@$0JB@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 */

__int64 __fastcall DirectComposition::CTransformGroupMarshaler::SetReferenceArrayProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler **a4,
        unsigned __int64 a5,
        _BYTE *a6)
{
  __int64 result; // rax

  *a6 = 0;
  if ( a3 != 1 )
  {
    return 3221225485LL;
  }
  result = DirectComposition::CResourceMarshalerArray<725,726,0,145>::Set(
             (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 72),
             a2,
             a4,
             a5);
  if ( (int)result >= 0 )
  {
    *a6 = 1;
  }
  return result;
}
