/*
 * XREFs of ?Copy@CMarshaledArrayBase@DirectComposition@@IEAAJPEBX_K1K@Z
 * Callers:
 *     ?Copy@?$CMarshaledArray@I$0GFGGEDEE@$0BMP@$0BNA@$0A@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@I$0GFGKEDEE@$0BLP@$0BMA@$0A@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@M$0GBHEEDEE@$0CML@$0CMM@$0A@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UtagRECT@@$0GEGHEDEE@$0BNK@$0BNL@$00@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UtagRECT@@$0GFGGEDEE@$0BND@$0BNE@$0A@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UtagRECT@@$0GHHCEDEE@$0CFJ@$0CFK@$0A@@DirectComposition@@QEAAJPEBX_K@Z
 *     ?Copy@?$CMarshaledArray@UtagRECT@@$0HEGEEDEE@$0BKF@$0BKG@$00@DirectComposition@@QEAAJPEBX_K@Z
 *     ?SetBufferProperty@CCaptureControllerMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetBufferProperty@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetBufferProperty@CInteractionTracker2Marshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callees:
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 */

__int64 __fastcall DirectComposition::CMarshaledArrayBase::Copy(
        DirectComposition::CMarshaledArrayBase *this,
        const void *a2,
        SIZE_T a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  SIZE_T v7; // rax
  unsigned int v8; // ebx
  SIZE_T v10; // rsi
  __int64 v11; // rcx
  SIZE_T v12; // r8
  PVOID v13; // rbp

  v7 = a3 / a4;
  v8 = 0;
  v10 = a3 / a4;
  v11 = a4 * (a3 / a4);
  if ( a3 / a4 == -1LL || a3 != v11 )
  {
    return (unsigned int)-1073741811;
  }
  v12 = *((_QWORD *)this + 1);
  if ( v7 <= v12 )
  {
    if ( v10 )
    {
      if ( v10 < v12 )
      {
        memset((void *)(*(_QWORD *)this + v11), 0, a4 * (v12 - v10));
      }
    }
    else if ( *(_QWORD *)this )
    {
      GreDeleteFastMutex(*(char **)this);
      *(_QWORD *)this = 0LL;
    }
  }
  else
  {
    v13 = Win32AllocPoolWithQuotaImpl(v11, a3, a5);
    if ( !v13 )
    {
      return (unsigned int)-1073741801;
    }
    if ( *(_QWORD *)this )
    {
      GreDeleteFastMutex(*(char **)this);
    }
    *(_QWORD *)this = v13;
  }
  memmove(*(void **)this, a2, a3);
  *((_QWORD *)this + 1) = v10;
  if ( *((_QWORD *)this + 2) )
  {
    *((_QWORD *)this + 2) = -1LL;
  }
  return v8;
}
