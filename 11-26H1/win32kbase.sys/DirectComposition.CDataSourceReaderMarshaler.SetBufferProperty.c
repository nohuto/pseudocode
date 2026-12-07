/*
 * XREFs of ?SetBufferProperty@CDataSourceReaderMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     Feature_3783254331__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CDataSourceReaderMarshaler::SetBufferProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        _QWORD *a4,
        __int64 a5,
        _BYTE *a6)
{
  unsigned int v8; // ebx

  *a6 = 0;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v8 = a5 != 8 ? 0xC000000D : 0;
      if ( !(unsigned int)Feature_3783254331__private_IsEnabledDeviceUsageNoInline() || a5 != 8 || !*(_QWORD *)(a1 + 64) )
      {
        if ( a5 == 8 && *(_QWORD *)(a1 + 64) != *a4 )
        {
          *(_QWORD *)(a1 + 64) = *a4;
LABEL_16:
          *(_DWORD *)(a1 + 16) |= 0x40u;
          *a6 = 1;
          return v8;
        }
        return v8;
      }
    }
    return (unsigned int)-1073741811;
  }
  v8 = a5 != 8 ? 0xC000000D : 0;
  if ( (unsigned int)Feature_3783254331__private_IsEnabledDeviceUsageNoInline() && a5 == 8 && *(_QWORD *)(a1 + 56) )
  {
    return (unsigned int)-1073741811;
  }
  if ( a5 == 8 && *(_QWORD *)(a1 + 56) != *a4 )
  {
    *(_QWORD *)(a1 + 56) = *a4;
    goto LABEL_16;
  }
  return v8;
}
