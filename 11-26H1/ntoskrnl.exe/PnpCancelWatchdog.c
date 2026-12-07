/*
 * XREFs of PnpCancelWatchdog
 * Callers:
 *     PnpDisableWatchdog
 * Callees:
 *     PnpRecordBlackbox
 *     PnpWatchdogEtwWrite
 *     PnpWatchdogTimerPause
 */

void __fastcall PnpCancelWatchdog(__int64 a1)
{
  PnpWatchdogTimerPause(*(_QWORD *)(a1 + 8));
  PnpRecordBlackbox(0LL, *(_DWORD *)(a1 + 16));
  if ( *(_BYTE *)(a1 + 32) )
  {
    PnpWatchdogEtwWrite((__int64 *)a1, 1);
    if ( !*(_BYTE *)(a1 + 33) )
    {
      PnpWatchdogEtwWrite((__int64 *)a1, 3);
    }
  }
}
