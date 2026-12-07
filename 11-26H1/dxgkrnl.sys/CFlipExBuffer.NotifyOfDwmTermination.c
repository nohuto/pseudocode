/*
 * XREFs of ?NotifyOfDwmTermination@CFlipExBuffer@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DisableCascadedSignaling@CFlipExBuffer@@QEAAXXZ
 *     ?NotifyOfDwmTermination@CCompositionBuffer@@UEAAXXZ
 *     ?ReleasePendingPresentLimits@CFlipExBuffer@@IEAAXXZ
 *     ?SignalMaxGpuFence@CFlipExBuffer@@IEAAXXZ
 */

void __fastcall CFlipExBuffer::NotifyOfDwmTermination(CFlipExBuffer *this)
{
  CFlipExBuffer::SignalMaxGpuFence(this);
  CFlipExBuffer::DisableCascadedSignaling(this);
  CFlipExBuffer::ReleasePendingPresentLimits(this);
  CCompositionBuffer::NotifyOfDwmTermination(this);
}
