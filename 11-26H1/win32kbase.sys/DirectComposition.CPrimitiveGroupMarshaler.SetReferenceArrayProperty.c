/*
 * XREFs of ?SetReferenceArrayProperty@CPrimitiveGroupMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@?$CResourceMarshalerArray@$0NE@$0NB@$0A@$0FM@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0NG@$0NC@$0A@$0BP@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 */

__int64 __fastcall DirectComposition::CPrimitiveGroupMarshaler::SetReferenceArrayProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler **a4,
        unsigned __int64 a5,
        _BYTE *a6)
{
  int v6; // edx

  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v6 = DirectComposition::CResourceMarshalerArray<212,209,0,92>::Set(
             (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 104),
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
  }
  else
  {
    v6 = DirectComposition::CResourceMarshalerArray<214,210,0,31>::Set(
           (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 80),
           a2,
           a4,
           a5);
    if ( v6 >= 0 )
    {
      *a6 = 1;
    }
  }
  return (unsigned int)v6;
}
