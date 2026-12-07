/*
 * XREFs of ?SetReferenceArrayProperty@CProjectedShadowSceneMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@?$CResourceMarshalerArray@$0OB@$0NO@$0A@$0FP@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0OI@$0NP@$0A@$0GA@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 */

__int64 __fastcall DirectComposition::CProjectedShadowSceneMarshaler::SetReferenceArrayProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler **a4,
        unsigned __int64 a5,
        _BYTE *a6)
{
  int v6; // edx

  if ( a3 == 2 )
  {
    v6 = DirectComposition::CResourceMarshalerArray<225,222,0,95>::Set(
           (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 72),
           a2,
           a4,
           a5);
    if ( v6 >= 0 )
    {
      *a6 = 1;
    }
  }
  else if ( a3 == 9 )
  {
    v6 = DirectComposition::CResourceMarshalerArray<232,223,0,96>::Set(
           (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 96),
           a2,
           a4,
           a5);
    if ( v6 >= 0 )
    {
      *a6 = 1;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v6;
}
