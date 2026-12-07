/*
 * XREFs of ExpressRootPortAerInterruptRoutine
 * Callers:
 *     ExpressBridgeSimulateAerInterrupt
 *     ExpressRootPortInterruptRoutine
 *     ExpressRootPortMessageRoutine
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciClearAerRootErrorStatus
 *     PciRpDelayHandleAerInterrupt
 *     PciRpRcecCollectCxlProtocolErrors
 *     PciRpRcecPreProcessAerInterrupt
 *     PciRpRcecReportAerEventsToWhea
 *     WPP_RECORDER_SF_
 */

void __fastcall ExpressRootPortAerInterruptRoutine(__int64 a1, _BYTE *a2, char *a3)
{
  unsigned int v6; // eax
  char v7; // al
  _OWORD v8[20]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v8, 0, 0x138uLL);
  *a3 = 0;
  *a2 = 0;
  if ( *(_WORD *)(a1 + 82)
    && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || (TestOscOverride & 8) != 0)
    && PciRpRcecPreProcessAerInterrupt(
         *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
         *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
         1,
         a1,
         *(_WORD *)(a1 + 82),
         0LL,
         (unsigned __int8 *)v8) )
  {
    v6 = DWORD2(v8[1]);
    *a2 = 1;
    *(_QWORD *)(a1 + 3064) = __PAIR64__(HIDWORD(v8[1]), v6);
    *(_DWORD *)(a1 + 3072) = v8[2];
    PciRpRcecCollectCxlProtocolErrors((__int64)v8);
    if ( !*((_QWORD *)&v8[3] + 1)
      || LOBYTE(v8[7])
      || (!BYTE8(v8[2]) || DWORD1(v8[2])) && !*(_QWORD *)(*((_QWORD *)&v8[3] + 1) + 2384LL) )
    {
      goto LABEL_15;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 1248LL),
        4u,
        2u,
        0xCu,
        (LPGUID)&WPP_281d039800e630d77cc62264acf48092_Traceguids);
    }
    v7 = PciRpDelayHandleAerInterrupt(a1, v8);
    *a3 = v7;
    if ( !v7 )
    {
LABEL_15:
      PciRpRcecReportAerEventsToWhea((__int64)v8, 0);
    }
    PciClearAerRootErrorStatus(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      *(_WORD *)(a1 + 82),
      (unsigned __int8 *)(a1 + 3068));
  }
}
