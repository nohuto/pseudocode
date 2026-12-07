/*
 * XREFs of ?Suspend@VIDMM_DEVICE@@QEAAX_N0@Z
 * Callers:
 *     ?SuspendAllDevices@VIDMM_PROCESS_ADAPTER_INFO@@QEAA_N_N@Z
 *     VidMmSuspendDevices
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAX_N@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 */

void __fastcall VIDMM_DEVICE::Suspend(__int64 **this, char a2, char a3)
{
  if ( a2 )
  {
    VIDMM_DEVICE::FullySuspend(this, a3);
  }
  else
  {
    VIDMM_DEVICE::PartiallySuspend((LARGE_INTEGER **)this);
  }
}
