/*
 * XREFs of ?SetBufferProperty@CFilterEffectMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callers:
 *     ?SetBufferProperty@CFloodEffectMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetBufferProperty@CTableTransferEffectMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetBufferProperty@CTurbulenceEffectMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callees:
 *     ?Copy@?$CMarshaledArray@I$0GFGGEDEE@$0BMP@$0BNA@$0A@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UtagRECT@@$0GFGGEDEE@$0BND@$0BNE@$0A@@DirectComposition@@QEAAJPEBX_K@Z
 */

__int64 __fastcall DirectComposition::CFilterEffectMarshaler::SetBufferProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        const void *a4,
        SIZE_T a5,
        _BYTE *a6)
{
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  __int64 result; // rax

  *a6 = 0;
  v6 = a3 - 2;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 && (a4 || !a5) )
          {
            result = DirectComposition::CMarshaledArray<tagRECT,1701200708,467,468,0>::Copy(
                       (DirectComposition::CMarshaledArrayBase *)(a1 + 224),
                       a4,
                       a5);
            goto LABEL_22;
          }
          return 3221225485LL;
        }
        if ( !a4 && a5 )
        {
          return 3221225485LL;
        }
        result = DirectComposition::CMarshaledArray<unsigned int,1701200708,463,464,0>::Copy(
                   (DirectComposition::CMarshaledArrayBase *)(a1 + 200),
                   a4,
                   a5);
      }
      else
      {
        if ( !a4 && a5 )
        {
          return 3221225485LL;
        }
        result = DirectComposition::CMarshaledArray<unsigned int,1701200708,463,464,0>::Copy(
                   (DirectComposition::CMarshaledArrayBase *)(a1 + 176),
                   a4,
                   a5);
      }
    }
    else
    {
      if ( !a4 && a5 )
      {
        return 3221225485LL;
      }
      result = DirectComposition::CMarshaledArray<unsigned int,1701200708,463,464,0>::Copy(
                 (DirectComposition::CMarshaledArrayBase *)(a1 + 128),
                 a4,
                 a5);
    }
  }
  else
  {
    if ( !a4 && a5 )
    {
      return 3221225485LL;
    }
    result = DirectComposition::CMarshaledArray<unsigned int,1701200708,463,464,0>::Copy(
               (DirectComposition::CMarshaledArrayBase *)(a1 + 80),
               a4,
               a5);
  }
LABEL_22:
  if ( (int)result >= 0 )
  {
    *a6 = 1;
  }
  return result;
}
