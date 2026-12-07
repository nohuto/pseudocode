/*
 * XREFs of ?Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall MultitaskingViewVisibilityService::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 9, a2);
}
