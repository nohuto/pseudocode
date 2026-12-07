/*
 * XREFs of PnpWatchdogSecondChanceCallback
 * Callers:
 *     <none>
 * Callees:
 *     PnpWatchdogBugcheck
 *     PnpWatchdogEtwWrite
 */

void __fastcall PnpWatchdogSecondChanceCallback(__int64 *a1)
{
  char v1; // dl

  v1 = 0;
  if ( !(_BYTE)dword_140FC022C && (PnpSetupOOBEInProgress || PnpSetupInProgress) )
  {
    v1 = 1;
  }
  if ( PnpWatchdogBugcheckConfig && (PnpWatchdogBugcheckConfig == 1 || v1) )
  {
    PnpWatchdogBugcheck((__int64)a1);
  }
  PnpWatchdogEtwWrite(a1, 2);
}
