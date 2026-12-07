/*
 * XREFs of ?Reset@UniqueWnfStateName@DxgMonitor@@QEAAXXZ
 * Callers:
 *     ??1MonitorColorState@DxgMonitor@@QEAA@XZ
 *     ?CreateSdrWhiteLevelWnf@DxgMonitor@@YAJPEAXAEAVUniqueWnfStateName@1@@Z
 * Callees:
 *     <none>
 */

void __fastcall DxgMonitor::UniqueWnfStateName::Reset(const _WNF_STATE_NAME *this)
{
  if ( this->Data[0] || this->Data[1] )
  {
    ZwDeleteWnfStateName(this);
    *this = 0LL;
  }
}
