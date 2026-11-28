/*
 * XREFs of ?Unregister@CFullScreenManager@@UEAAJK@Z @ 0x1801DFF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFullScreenManager::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 4, a2);
}
