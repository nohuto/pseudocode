/*
 * XREFs of PnpWatchdogFirstChanceCallback
 * Callers:
 *     <none>
 * Callees:
 *     PnpRecordBlackbox
 *     PnpWatchdogEtwWrite
 */

void __fastcall PnpWatchdogFirstChanceCallback(__int64 a1)
{
  PnpRecordBlackbox(*(_QWORD **)(a1 + 24), *(_DWORD *)(a1 + 16));
  PnpWatchdogEtwWrite((__int64 *)a1, 0);
  *(_BYTE *)(a1 + 32) = 1;
}
