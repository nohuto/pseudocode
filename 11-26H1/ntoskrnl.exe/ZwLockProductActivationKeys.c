/*
 * XREFs of ZwLockProductActivationKeys
 * Callers:
 *     DifZwLockProductActivationKeysWrapper
 *     ExInitializeTimeRefresh
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLockProductActivationKeys(ULONG *pPrivateVer, ULONG *pSafeMode)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
