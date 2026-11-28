/*
 * XREFs of DispatchFdoInternalDeviceControl @ 0x140001F44
 * Callers:
 *     USBC_Dispatch @ 0x140002FE0 (USBC_Dispatch.c)
 * Callees:
 *     ParentResetOrCyclePort @ 0x140001AF0 (ParentResetOrCyclePort.c)
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     UsbcForwardIrp @ 0x1400037C0 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_qL @ 0x14000A224 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall DispatchFdoInternalDeviceControl(__int64 a1, _QWORD *a2)
{
  int v3; // ecx
  _QWORD *v4; // rsi
  int v5; // r8d
  int v6; // ecx
  unsigned int v7; // ebx
  unsigned int v9; // eax

  v3 = *(_DWORD *)(a1 + 12);
  v4 = a2;
  v5 = *(_DWORD *)(a2[23] + 24LL);
  if ( v3 != 2 && v3 != 9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        8,
        60,
        (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
        a1,
        v3);
    }
LABEL_11:
    v7 = -1073741661;
LABEL_12:
    UsbcCompleteIrp(a1, v7, v4);
    return v7;
  }
  v6 = *(_DWORD *)(a1 + 4);
  if ( v6 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        8,
        61,
        (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
        a1,
        v6);
    }
    goto LABEL_11;
  }
  if ( v5 == 2228231 || v5 == 2228255 || v5 == 2232243 )
  {
    v9 = ParentResetOrCyclePort(a1, a2, v5);
    v7 = v9;
    if ( v9 != 0x80000000 )
    {
      if ( v9 == 259 )
        return v7;
      goto LABEL_12;
    }
  }
  return (unsigned int)UsbcForwardIrp(a1, *(_QWORD *)(a1 + 40), v4);
}
