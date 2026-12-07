/*
 * XREFs of ?SetBufferProperty@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Copy@CMarshaledArrayBase@DirectComposition@@IEAAJPEBX_K1K@Z
 */

__int64 __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::SetBufferProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 *a4,
        SIZE_T a5,
        _BYTE *a6)
{
  __int64 result; // rax
  __int64 v7; // xmm0_8

  result = 0LL;
  *a6 = 0;
  if ( a3 == 2 )
  {
    if ( a4 || !a5 )
    {
      result = DirectComposition::CMarshaledArrayBase::Copy(
                 (DirectComposition::CMarshaledArrayBase *)(a1 + 64),
                 a4,
                 a5,
                 4uLL,
                 0x626D4344u);
      if ( (int)result < 0 )
      {
        return result;
      }
      goto LABEL_10;
    }
    return 3221225485LL;
  }
  if ( a3 != 5 || !a4 || a5 != 8 )
  {
    return 3221225485LL;
  }
  v7 = *a4;
  *(_DWORD *)(a1 + 16) |= 0x400u;
  *(_QWORD *)(a1 + 92) = v7;
LABEL_10:
  *a6 = 1;
  return result;
}
