/*
 * XREFs of PciRcecInterruptRoutine @ 0x140039D80
 * Callers:
 *     PciRcecMessageServiceRoutine @ 0x140039EB0 (PciRcecMessageServiceRoutine.c)
 * Callees:
 *     PciRpRcecPreProcessAerInterrupt @ 0x14000D0D8 (PciRpRcecPreProcessAerInterrupt.c)
 *     PciClearAerRootErrorStatus @ 0x14000EDB4 (PciClearAerRootErrorStatus.c)
 *     PciRpRcecReportAerEventsToWhea @ 0x1400218E8 (PciRpRcecReportAerEventsToWhea.c)
 *     PciRpRcecCollectCxlProtocolErrors @ 0x14003D4A0 (PciRpRcecCollectCxlProtocolErrors.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 */

char __fastcall PciRcecInterruptRoutine(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  _DWORD v5[80]; // [rsp+40h] [rbp-158h] BYREF

  memset(v5, 0, 0x138uLL);
  if ( !*(_WORD *)(a2 + 152) )
    return 0;
  v3 = *(_QWORD *)(a2 + 72);
  if ( !v3
    || (*(_DWORD *)(*(_QWORD *)(v3 + 168) + 72LL) & 8) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0LL
    && ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) == 0 )
  {
    return 0;
  }
  if ( !PciRpRcecPreProcessAerInterrupt(
          *(_QWORD *)(a2 + 72),
          *(_DWORD *)(a2 + 80),
          0,
          a2,
          *(_WORD *)(a2 + 152),
          (_DWORD *)(a2 + 212),
          (char *)v5) )
    return 0;
  *(_DWORD *)(a2 + 200) = v5[6];
  *(_DWORD *)(a2 + 204) = v5[7];
  *(_DWORD *)(a2 + 208) = v5[8];
  PciRpRcecCollectCxlProtocolErrors(v5);
  PciRpRcecReportAerEventsToWhea((__int64)v5, 0);
  PciClearAerRootErrorStatus(
    *(_QWORD *)(a2 + 72),
    *(_DWORD *)(a2 + 80),
    *(_WORD *)(a2 + 152),
    (unsigned __int8 *)(a2 + 204));
  return 1;
}
