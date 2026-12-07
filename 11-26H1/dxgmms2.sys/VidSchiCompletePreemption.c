/*
 * XREFs of VidSchiCompletePreemption
 * Callers:
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiPreemptEngineNodes
 *     VidSchiResetEngines
 *     VidSchiSwitchFromSuspendedDevices
 * Callees:
 *     VidSchiWaitForCompletePreemption
 */

__int64 __fastcall VidSchiCompletePreemption(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 3036);
  if ( (_DWORD)result )
  {
    return VidSchiWaitForCompletePreemption(a1);
  }
  return result;
}
