/*
 * XREFs of ?SignalFlipImmediate@CFlipToken@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SignalGpuFenceAndPresentLimitSemaphore@CFlipToken@@IEAAX_N@Z
 */

void __fastcall CFlipToken::SignalFlipImmediate(CFlipToken *this)
{
  CFlipToken::SignalGpuFenceAndPresentLimitSemaphore(this, 0);
}
