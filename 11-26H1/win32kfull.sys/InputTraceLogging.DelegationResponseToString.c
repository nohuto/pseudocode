/*
 * XREFs of ?DelegationResponseToString@InputTraceLogging@@CAPEBDK@Z
 * Callers:
 *     ?HandleDelegatedInput@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@K@Z
 *     ?ShellHandwritingDelegationHandleDelegatedInput@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@K@Z
 * Callees:
 *     <none>
 */

const char *__fastcall InputTraceLogging::DelegationResponseToString(int a1)
{
  int v1; // ecx
  int v3; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return "Reassign";
  }
  v3 = v1 - 1;
  if ( !v3 )
  {
    return "Release";
  }
  if ( v3 == 1 )
  {
    return "Retain";
  }
  return "UNKNOWN";
}
