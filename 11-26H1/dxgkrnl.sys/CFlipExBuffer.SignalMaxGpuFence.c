/*
 * XREFs of ?SignalMaxGpuFence@CFlipExBuffer@@IEAAXXZ
 * Callers:
 *     ??1CFlipExBuffer@@MEAA@XZ
 *     ?NotifyOfDwmTermination@CFlipExBuffer@@UEAAXXZ
 * Callees:
 *     DxgkImmediateSignalSynchronizationObjectByReference
 */

void __fastcall CFlipExBuffer::SignalMaxGpuFence(CFlipExBuffer *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  v1 = *((_QWORD *)this + 46);
  if ( v1 )
  {
    v2 = *((_QWORD *)this + 45);
    if ( v2 )
    {
      DxgkImmediateSignalSynchronizationObjectByReference(v2, v1);
    }
  }
}
