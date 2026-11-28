/*
 * XREFs of PciPreScanDisconnectDevice @ 0x140002718
 * Callers:
 *     PciPreScanProbeDeviceBarsWorker @ 0x140039420 (PciPreScanProbeDeviceBarsWorker.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x140002A18 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 *     WPP_RECORDER_SF_DDDdDd @ 0x140020158 (WPP_RECORDER_SF_DDDdDd.c)
 */

char __fastcall PciPreScanDisconnectDevice(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 a5,
        _WORD *a6,
        __int64 a7)
{
  _WORD *v7; // r14
  __int16 v12; // ax
  int v13; // r9d
  _UNKNOWN **v14; // rax
  int v16; // [rsp+20h] [rbp-58h]
  __int16 v17; // [rsp+88h] [rbp+10h] BYREF

  v7 = a6;
  PciReadConfigRaw(a1, a3);
  v12 = *v7 & 0xFBF8 | 0x400;
  if ( a2 )
    v12 = *v7 & 0xFBFC | 0x400;
  v17 = v12;
  PciWriteConfigRaw(a1, a3, a4, &v17, 4, 2);
  v14 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v14) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      LOBYTE(v14) = WPP_RECORDER_SF_DDDdDd(
                      a7,
                      a5,
                      (unsigned __int8)a4 >> 5,
                      v13,
                      v16,
                      a3,
                      a4 & 0x1F,
                      (unsigned __int8)a4 >> 5,
                      a5,
                      *v7,
                      a2);
  }
  return (char)v14;
}
