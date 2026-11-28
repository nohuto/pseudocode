/*
 * XREFs of DispatchFdoDeviceControl @ 0x140002170
 * Callers:
 *     USBC_DeviceControl @ 0x14002C290 (USBC_DeviceControl.c)
 * Callees:
 *     UsbcForwardIrp @ 0x1400037C0 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     ParentSetD0 @ 0x140007938 (ParentSetD0.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x14000A224 (WPP_RECORDER_SF_qL.c)
 *     GetMediaSerialNumber @ 0x140013CD4 (GetMediaSerialNumber.c)
 */

__int64 __fastcall DispatchFdoDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // edi
  unsigned int MediaSerialNumber; // edi

  v2 = a2;
  v4 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL);
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    LOBYTE(a2) = 1;
    ParentSetD0(a1, a2, 0, 0, 0LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 1368),
        a2,
        3,
        58,
        (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
        v2,
        *(_DWORD *)(a1 + 4));
    }
  }
  if ( v4 == 2952208 )
  {
    if ( *(_BYTE *)(a1 + 592) )
    {
      MediaSerialNumber = GetMediaSerialNumber(a1, v2);
      UsbcCompleteIrp(a1, MediaSerialNumber, v2);
      return MediaSerialNumber;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 6, 59, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
    }
  }
  return (unsigned int)UsbcForwardIrp(a1, *(_QWORD *)(a1 + 40), v2);
}
