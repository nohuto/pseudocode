/*
 * XREFs of ?SetReferenceArrayProperty@CInteractionTracker2Marshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@?$CResourceMarshalerArray@$0CCD@$0CCE@$0A@$0FB@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 */

__int64 __fastcall DirectComposition::CInteractionTracker2Marshaler::SetReferenceArrayProperty(
        _DWORD *a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler **a4,
        unsigned __int64 a5,
        _BYTE *a6)
{
  int v7; // r8d
  __int64 result; // rax

  *a6 = 0;
  v7 = a3 - 52;
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      return 3221225485LL;
    }
    result = DirectComposition::CResourceMarshalerArray<549,550,0,64>::Set(
               (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 120),
               a2,
               a4,
               a5);
  }
  else
  {
    result = DirectComposition::CResourceMarshalerArray<547,548,0,81>::Set(
               (DirectComposition::CResourceMarshalerArrayBase *)(a1 + 114),
               a2,
               a4,
               a5);
  }
  if ( (int)result >= 0 )
  {
    *a6 = 1;
    a1[4] &= ~0x20u;
  }
  return result;
}
