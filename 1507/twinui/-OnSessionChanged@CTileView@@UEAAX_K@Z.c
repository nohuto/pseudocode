/*
 * XREFs of ?OnSessionChanged@CTileView@@UEAAX_K@Z @ 0x1802CFF40
 * Callers:
 *     <none>
 * Callees:
 *     ?_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z @ 0x18011BFE8 (-_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall CTileView::OnSessionChanged(CTileView *this, __int64 a2)
{
  if ( a2 == 8 )
  {
    CTileView::_LockModelFromPreventableChangesOnInput((CTileView *)((char *)this - 8));
  }
  else if ( a2 == 7 )
  {
    DirectUI::SimpleTimer::Stop((CTileView *)((char *)this + 1248));
    CTileView::_LockModelFromPreventableChanges((__int64)this - 8, 0x1Fu, 0LL);
  }
}
