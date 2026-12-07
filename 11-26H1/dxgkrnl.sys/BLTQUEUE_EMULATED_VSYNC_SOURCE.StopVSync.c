/*
 * XREFs of ?StopVSync@BLTQUEUE_EMULATED_VSYNC_SOURCE@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BLTQUEUE_EMULATED_VSYNC_SOURCE::StopVSync(PEX_TIMER *this)
{
  ExCancelTimer(this[2], 0LL);
  KeFlushQueuedDpcs();
}
