/*
 * XREFs of ?SetReferenceArrayProperty@CBaseExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callers:
 *     ?SetReferenceArrayProperty@CConditionalExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 *     ?SetReferenceArrayProperty@CKeyframeAnimationMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callees:
 *     ?Set@?$CResourceMarshalerArray@$0EC@$0EA@$0A@$0DB@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 */

__int64 __fastcall DirectComposition::CBaseExpressionMarshaler::SetReferenceArrayProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler **a4,
        unsigned __int64 a5,
        _BYTE *a6)
{
  __int64 result; // rax

  if ( a3 != 8 )
  {
    return 3221225485LL;
  }
  result = DirectComposition::CResourceMarshalerArray<66,64,0,49>::Set(
             (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 104),
             a2,
             a4,
             a5);
  if ( (int)result >= 0 )
  {
    *a6 = 1;
  }
  return result;
}
