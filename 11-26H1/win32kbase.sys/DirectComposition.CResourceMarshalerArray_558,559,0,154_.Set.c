/*
 * XREFs of ?Set@?$CResourceMarshalerArray@$0CCO@$0CCP@$0A@$0JK@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 * Callers:
 *     ?SetReferenceArrayProperty@CLightMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 *     ?SetReferenceArrayProperty@CVisualGroupMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?Set@CResourceMarshalerArrayBase@DirectComposition@@IEAAXPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 */

__int64 __fastcall DirectComposition::CResourceMarshalerArray<558,559,0,154>::Set(
        DirectComposition::CResourceMarshalerArrayBase *this,
        RTL_GENERIC_TABLE *a2,
        struct DirectComposition::CResourceMarshaler **a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  RTL_GENERIC_TABLE *v5; // r11
  struct DirectComposition::CResourceMarshaler *v7; // rcx
  __int64 v8; // r10

  v4 = 0LL;
  v5 = a2;
  if ( a4 )
  {
    while ( 1 )
    {
      v7 = a3[v4];
      if ( !v7 || !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v7 + 9), 154) )
      {
        return 3221225485LL;
      }
      v4 = v8 + 1;
      if ( v4 >= a4 )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    DirectComposition::CResourceMarshalerArrayBase::Set(this, v5, a3, a4);
    return 0LL;
  }
}
