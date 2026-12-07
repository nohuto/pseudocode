/*
 * XREFs of VmSetVpHostProcess
 * Callers:
 *     <none>
 * Callees:
 *     PsSetVmProcessorHostProcess
 */

__int64 __fastcall VmSetVpHostProcess(_QWORD *a1)
{
  return PsSetVmProcessorHostProcess(a1);
}
