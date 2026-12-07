/*
 * XREFs of ?SetReferenceArrayProperty@CSceneNodeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@?$CResourceMarshalerArray@$0CII@$0CIJ@$0A@$0HL@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0CIK@$0CIL@$0A@$0HE@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 */

__int64 __fastcall DirectComposition::CSceneNodeMarshaler::SetReferenceArrayProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler **a4,
        unsigned __int64 a5,
        _BYTE *a6)
{
  __int64 result; // rax

  *a6 = 0;
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      return 3221225485LL;
    }
    result = DirectComposition::CResourceMarshalerArray<650,651,0,116>::Set(
               (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 80),
               a2,
               a4,
               a5);
  }
  else
  {
    result = DirectComposition::CResourceMarshalerArray<648,649,0,123>::Set(
               (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 56),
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
