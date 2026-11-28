/*
 * XREFs of ExpressRootPortAerInterruptRoutine @ 0x14000DE38
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x14000D6A0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x14000E1D0 (ExpressRootPortInterruptRoutine.c)
 *     ExpressBridgeSimulateAerInterrupt @ 0x140036820 (ExpressBridgeSimulateAerInterrupt.c)
 * Callees:
 *     PciRpRcecPreProcessAerInterrupt @ 0x14000D0D8 (PciRpRcecPreProcessAerInterrupt.c)
 *     PciClearAerRootErrorStatus @ 0x14000EDB4 (PciClearAerRootErrorStatus.c)
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     PciRpRcecReportAerEventsToWhea @ 0x1400218E8 (PciRpRcecReportAerEventsToWhea.c)
 *     PciRpDelayHandleAerInterrupt @ 0x14003D2A4 (PciRpDelayHandleAerInterrupt.c)
 *     PciRpRcecCollectCxlProtocolErrors @ 0x14003D4A0 (PciRpRcecCollectCxlProtocolErrors.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 */

char __fastcall ExpressRootPortAerInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  char result; // al
  unsigned int v7; // eax
  int v8; // edx
  char v9; // al
  _QWORD v10[40]; // [rsp+40h] [rbp-C0h] BYREF

  result = (unsigned __int8)memset(v10, 0, 0x138uLL);
  *a3 = 0;
  *a2 = 0;
  if ( *(_WORD *)(a1 + 82) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || (result = (char)WPP_MAIN_CB.Dpc.DeferredContext, ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0) )
    {
      result = PciRpRcecPreProcessAerInterrupt(
                 *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
                 *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                 1,
                 a1,
                 *(_WORD *)(a1 + 82),
                 0LL,
                 (char *)v10);
      if ( result )
      {
        v7 = v10[3];
        *a2 = 1;
        *(_QWORD *)(a1 + 3064) = __PAIR64__(HIDWORD(v10[3]), v7);
        *(_DWORD *)(a1 + 3072) = v10[4];
        PciRpRcecCollectCxlProtocolErrors(v10);
        if ( !v10[7] || LOBYTE(v10[14]) || (!LOBYTE(v10[5]) || HIDWORD(v10[4])) && !*(_QWORD *)(v10[7] + 2384LL) )
          goto LABEL_15;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v8) = 4;
          WPP_RECORDER_SF_(
            *(_QWORD *)(**(_QWORD **)(a1 + 8) + 1248LL),
            v8,
            2,
            12,
            (__int64)&WPP_281d039800e630d77cc62264acf48092_Traceguids);
        }
        v9 = PciRpDelayHandleAerInterrupt(a1, v10);
        *a3 = v9;
        if ( !v9 )
LABEL_15:
          PciRpRcecReportAerEventsToWhea(v10, 0LL);
        return PciClearAerRootErrorStatus(
                 *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
                 *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
                 *(unsigned __int16 *)(a1 + 82),
                 a1 + 3068);
      }
    }
  }
  return result;
}
