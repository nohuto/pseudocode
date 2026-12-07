/*
 * XREFs of ?CreateSdrWhiteLevelWnf@DxgMonitor@@YAJPEAXAEAVUniqueWnfStateName@1@@Z
 * Callers:
 *     ?InitializeSdrWhiteLevelWnf@MonitorColorState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ?Reset@UniqueWnfStateName@DxgMonitor@@QEAAXXZ
 */

__int64 __fastcall DxgMonitor::CreateSdrWhiteLevelWnf(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        _WNF_STATE_NAME *this,
        struct DxgMonitor::UniqueWnfStateName *a3)
{
  NTSTATUS WnfStateName; // ebx

  DxgMonitor::UniqueWnfStateName::Reset(this);
  WnfStateName = ZwCreateWnfStateName(this, WnfTemporaryStateName, WnfDataScopeMachine, 0, 0LL, 8u, SecurityDescriptor);
  if ( WnfStateName < 0 )
  {
    DxgMonitor::UniqueWnfStateName::Reset(this);
  }
  return (unsigned int)WnfStateName;
}
