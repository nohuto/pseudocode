/*
 * XREFs of PdcPoReportButton
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopChangeCapability
 *     PopReleasePolicyLock
 */

__int64 __fastcall PdcPoReportButton(char a1, char a2)
{
  PopAcquirePolicyLock();
  if ( (a1 & 1) != 0 )
  {
    PopChangeCapability(&PopCapabilities, a2 != 0);
  }
  if ( (a1 & 2) != 0 )
  {
    PopChangeCapability(&unk_140F11F61, a2 != 0);
  }
  if ( (a1 & 4) != 0 )
  {
    PopChangeCapability(&unk_140F11F62, a2 != 0);
  }
  return PopReleasePolicyLock();
}
