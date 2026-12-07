/*
 * XREFs of ?Release@USB4POFXREF_REF_ACCESSOR@DxgMonitor@@QEAAXXZ
 * Callers:
 *     ??1MonitorUsb4State@DxgMonitor@@QEAA@XZ
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?Assign@USB4POFXREF_REF_ACCESSOR@DxgMonitor@@QEAAXPEAVUsb4HostRouterPoFxRefv2@2@@Z
 * Callees:
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

void __fastcall DxgMonitor::USB4POFXREF_REF_ACCESSOR::Release(DxgMonitor::USB4POFXREF_REF_ACCESSOR *this)
{
  ReferenceCounted *v2; // rcx

  v2 = (ReferenceCounted *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    ReferenceCounted::Release(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
