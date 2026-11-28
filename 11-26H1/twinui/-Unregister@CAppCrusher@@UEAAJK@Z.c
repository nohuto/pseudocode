/*
 * XREFs of ?Unregister@CAppCrusher@@UEAAJK@Z @ 0x180141F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppCrusher::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 21, a2);
}
