/*
 * XREFs of ?CancelPopup@CSecondaryTilePopup@@UEAAJXZ @ 0x1804E6560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSecondaryTilePopup::CancelPopup(CSecondaryTilePopup *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
    SetEvent(v1);
  return 0LL;
}
