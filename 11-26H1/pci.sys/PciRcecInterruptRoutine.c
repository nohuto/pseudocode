/*
 * XREFs of PciRcecInterruptRoutine
 * Callers:
 *     PciRcecMessageServiceRoutine
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciClearAerRootErrorStatus
 *     PciRpRcecCollectCxlProtocolErrors
 *     PciRpRcecPreProcessAerInterrupt
 *     PciRpRcecReportAerEventsToWhea
 */

char __fastcall PciRcecInterruptRoutine(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  _DWORD v5[80]; // [rsp+40h] [rbp-158h] BYREF

  memset(v5, 0, 0x138uLL);
  if ( !*(_WORD *)(a2 + 152) )
  {
    return 0;
  }
  v3 = *(_QWORD *)(a2 + 72);
  if ( !v3
    || (*(_DWORD *)(*(_QWORD *)(v3 + 168) + 72LL) & 8) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0LL
    && (TestOscOverride[0] & 8) == 0 )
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
          (unsigned __int8 *)v5) )
  {
    return 0;
  }
  *(_DWORD *)(a2 + 200) = v5[6];
  *(_DWORD *)(a2 + 204) = v5[7];
  *(_DWORD *)(a2 + 208) = v5[8];
  PciRpRcecCollectCxlProtocolErrors((__int64)v5);
  PciRpRcecReportAerEventsToWhea((__int64)v5, 0);
  PciClearAerRootErrorStatus(
    *(_QWORD *)(a2 + 72),
    *(_DWORD *)(a2 + 80),
    *(_WORD *)(a2 + 152),
    (unsigned __int8 *)(a2 + 204));
  return 1;
}
