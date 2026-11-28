/*
 * XREFs of PciKsrInvalidateData @ 0x140037B04
 * Callers:
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 *     PciKsrGetData @ 0x140019B3C (PciKsrGetData.c)
 *     PciKsrIsSameDevice @ 0x140037BC8 (PciKsrIsSameDevice.c)
 */

char __fastcall PciKsrInvalidateData(__int64 a1)
{
  _UNKNOWN **v2; // rax
  __int64 v3; // r9
  __int64 v5; // [rsp+68h] [rbp+10h] BYREF

  v5 = 0LL;
  LOBYTE(v2) = PciKsrGetData(a1, &v5);
  if ( (_BYTE)v2 )
  {
    LOBYTE(v2) = PciKsrIsSameDevice(a1, v5);
    if ( (_BYTE)v2 )
    {
      *(_WORD *)(v3 + 10) |= 1u;
      v2 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v2) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
        if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          LOBYTE(v2) = WPP_RECORDER_SF_DDDDD(
                         *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
                         4u,
                         9u,
                         0xEu,
                         (__int64)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids,
                         *(_DWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 36) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                         *(unsigned __int16 *)(a1 + 40),
                         *(unsigned __int16 *)(a1 + 42));
      }
    }
  }
  return (char)v2;
}
