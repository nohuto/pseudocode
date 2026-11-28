/*
 * XREFs of PciKsrNotifyMissingData @ 0x140037CEC
 * Callers:
 *     PciKsrSaveDeviceData @ 0x140037E7C (PciKsrSaveDeviceData.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 */

char __fastcall PciKsrNotifyMissingData(__int64 a1)
{
  _UNKNOWN **v1; // rax

  if ( PciKsrShutdownContext )
    ++*(_BYTE *)(PciKsrShutdownContext + 11);
  v1 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v1) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      LOBYTE(v1) = WPP_RECORDER_SF_DDDDD(
                     *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
                     2u,
                     9u,
                     0xFu,
                     (__int64)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids,
                     *(_DWORD *)(a1 + 32),
                     *(_DWORD *)(a1 + 36) & 0x1F,
                     (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                     *(unsigned __int16 *)(a1 + 40),
                     *(unsigned __int16 *)(a1 + 42));
  }
  return (char)v1;
}
