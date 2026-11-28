/*
 * XREFs of ?SetItemCount@CPerfTrackProvider@@UEAAJI@Z @ 0x1800BEB70
 * Callers:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18007FDA8 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerfTrackProvider::SetItemCount(CPerfTrackProvider *this, int a2)
{
  *((_DWORD *)this + 9) = a2;
  return 0LL;
}
