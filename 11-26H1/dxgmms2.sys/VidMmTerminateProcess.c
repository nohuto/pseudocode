/*
 * XREFs of VidMmTerminateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??_GVIDMM_PROCESS@@QEAAPEAXI@Z
 */

VIDMM_PROCESS ***__fastcall VidMmTerminateProcess(VIDMM_PROCESS ***a1)
{
  VIDMM_PROCESS ***result; // rax

  if ( a1 )
  {
    return VIDMM_PROCESS::`scalar deleting destructor'(a1);
  }
  return result;
}
