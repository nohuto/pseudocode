/*
 * XREFs of USBC_PnP @ 0x140028000
 * Callers:
 *     USBC_Dispatch @ 0x140002FE0 (USBC_Dispatch.c)
 * Callees:
 *     WPP_RECORDER_SF_qcqLL @ 0x14000B37C (WPP_RECORDER_SF_qcqLL.c)
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 */

__int64 __fastcall USBC_PnP(__int64 a1, _IRP *a2, unsigned __int64 a3)
{
  _QWORD *v3; // rdi
  int MinorFunction; // edx
  unsigned __int16 v7; // r9
  unsigned __int8 v8; // dl
  unsigned __int16 v9; // r9
  unsigned __int8 v10; // dl
  __int64 v11; // [rsp+20h] [rbp-38h]

  v3 = (_QWORD *)(a1 + 8);
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( *(_BYTE *)(a1 + 4) )
  {
    if ( MinorFunction == 22 )
    {
LABEL_3:
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return DispatchFdoPnp((int)v3, a2);
      v7 = 15;
      v8 = 5;
    }
    else
    {
      a3 = 0x140000000uLL;
      switch ( MinorFunction )
      {
        case 7:
        case 8:
        case 9:
        case 11:
        case 13:
        case 20:
          goto LABEL_3;
        default:
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return DispatchFdoPnp((int)v3, a2);
          v7 = 16;
          v8 = 4;
          break;
      }
    }
    WPP_RECORDER_SF_qcqLL(*(_QWORD *)(a1 + 1376), v8, a3, v7, v11);
    return DispatchFdoPnp((int)v3, a2);
  }
  if ( MinorFunction == 22 )
  {
LABEL_11:
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return DispatchPdoPnp(v3, a2, a3);
    v9 = 17;
    v10 = 5;
  }
  else
  {
    a3 = 0x140000000uLL;
    switch ( MinorFunction )
    {
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 13:
      case 21:
      case 24:
      case 25:
        goto LABEL_11;
      default:
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return DispatchPdoPnp(v3, a2, a3);
        v9 = 18;
        v10 = 4;
        break;
    }
  }
  WPP_RECORDER_SF_qcqLL(*(_QWORD *)(a1 + 400), v10, a3, v9, v11);
  return DispatchPdoPnp(v3, a2, a3);
}
