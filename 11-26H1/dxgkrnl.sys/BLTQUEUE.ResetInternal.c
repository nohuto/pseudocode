/*
 * XREFs of ?ResetInternal@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?CleanupWorker@BLTQUEUE@@AEAAXXZ
 *     ?ResetWorker@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?StopVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 */

void __fastcall BLTQUEUE::ResetInternal(BLTQUEUE *this)
{
  BLTQUEUE::DiscardPendingPresent(this);
  BLTQUEUE::StopVSync((__int64)this, 0LL, 11LL);
  if ( (*((_DWORD *)this + 268) & 1) != 0 )
  {
    KeDetachProcess();
    *((_DWORD *)this + 268) &= ~1u;
  }
}
