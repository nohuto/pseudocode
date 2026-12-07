/*
 * XREFs of ?SetBufferProperty@CCompositionDynamicTextureMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Copy@?$CMarshaledArray@UtagRECT@@$0HEGEEDEE@$0BKF@$0BKG@$00@DirectComposition@@QEAAJPEBX_K@Z
 */

__int64 __fastcall DirectComposition::CCompositionDynamicTextureMarshaler::SetBufferProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        const void *a4,
        SIZE_T a5,
        _BYTE *a6)
{
  __int64 result; // rax

  *a6 = 0;
  if ( a3 || !a4 && a5 )
  {
    return 3221225485LL;
  }
  result = DirectComposition::CMarshaledArray<tagRECT,1952727876,421,422,1>::Copy(
             (DirectComposition::CMarshaledArrayBase *)(a1 + 56),
             a4,
             a5);
  if ( (int)result >= 0 )
  {
    *a6 = 1;
  }
  return result;
}
