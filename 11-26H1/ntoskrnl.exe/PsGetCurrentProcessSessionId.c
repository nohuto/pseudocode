/*
 * XREFs of PsGetCurrentProcessSessionId
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 *     IoGetContainerInformation
 *     IopParseDevice
 *     NtSetInformationObject
 *     ObpLookupObjectName
 *     PfpProcessScenarioPhase
 *     PopPowerRequestCreateCommon
 *     PsIsSessionInCurrentServerSilo
 * Callees:
 *     <none>
 */

__int64 PsGetCurrentProcessSessionId()
{
  _KPROCESS *Process; // rax
  unsigned __int64 CycleTime; // rcx
  unsigned int v3; // eax
  unsigned int v4; // ecx

  Process = KeGetCurrentThread()->ApcState.Process;
  CycleTime = Process[1].CycleTime;
  if ( !CycleTime || (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    return 0LL;
  }
  v3 = *(_DWORD *)(CycleTime + 8);
  v4 = 0;
  if ( v3 != -1 )
  {
    return v3;
  }
  return v4;
}
