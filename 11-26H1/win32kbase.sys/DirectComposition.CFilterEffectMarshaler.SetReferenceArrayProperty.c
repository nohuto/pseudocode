/*
 * XREFs of ?SetReferenceArrayProperty@CFilterEffectMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@?$CResourceMarshalerArray@$0BMJ@$0BMK@$0A@$0DC@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0NG@$0NC@$0A@$0BP@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 */

__int64 __fastcall DirectComposition::CFilterEffectMarshaler::SetReferenceArrayProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler **a4,
        unsigned __int64 a5,
        _BYTE *a6)
{
  __int64 result; // rax

  *a6 = 0;
  if ( a3 == 3 )
  {
    result = DirectComposition::CResourceMarshalerArray<457,458,0,50>::Set(
               (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 104),
               a2,
               a4,
               a5);
  }
  else
  {
    if ( a3 != 5 )
    {
      return 3221225485LL;
    }
    result = DirectComposition::CResourceMarshalerArray<214,210,0,31>::Set(
               (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 152),
               a2,
               a4,
               a5);
  }
  if ( (int)result >= 0 )
  {
    *a6 = 1;
  }
  return result;
}
