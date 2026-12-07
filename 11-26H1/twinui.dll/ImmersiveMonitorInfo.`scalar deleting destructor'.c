/*
 * XREFs of ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z
 * Callers:
 *     ??$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YAHPEAUImmersiveMonitorInfo@@PEAX@Z
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z
 * Callees:
 *     ??1ImmersiveMonitorInfo@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ImmersiveMonitorInfo *__fastcall ImmersiveMonitorInfo::`scalar deleting destructor'(ImmersiveMonitorInfo *this)
{
  ImmersiveMonitorInfo::~ImmersiveMonitorInfo(this);
  operator delete(this, (const struct std::nothrow_t *)0x258);
  return this;
}
