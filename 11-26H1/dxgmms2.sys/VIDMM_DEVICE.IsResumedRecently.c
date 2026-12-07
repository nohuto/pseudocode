/*
 * XREFs of ?IsResumedRecently@VIDMM_DEVICE@@QEBA_NXZ
 * Callers:
 *     ?GetDeviceToSuspend@VIDMM_SEGMENT@@QEAAPEAVVIDMM_DEVICE@@PEBV2@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@PEAPEAV2@@Z
 *     ?SuspendAllDevices@VIDMM_PROCESS_ADAPTER_INFO@@QEAA_N_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall VIDMM_DEVICE::IsResumedRecently(VIDMM_DEVICE *this)
{
  return *((_QWORD *)this + 28) > *(_QWORD *)(*(_QWORD *)this + 4568LL);
}
