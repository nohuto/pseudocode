/*
 * XREFs of ?ShouldActivateWithTimeoutsDisabled@CHostedApplicationActivationManager@@UEAAJPEAH@Z @ 0x180145EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::ShouldActivateWithTimeoutsDisabled(
        CHostedApplicationActivationManager *this,
        int *a2)
{
  *a2 = (*((_DWORD *)this + 40) >> 1) & 1;
  return 0LL;
}
