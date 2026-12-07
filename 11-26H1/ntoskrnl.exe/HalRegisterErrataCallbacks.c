/*
 * XREFs of HalRegisterErrataCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     EmpProviderRegister
 */

__int64 HalRegisterErrataCallbacks()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  return EmpProviderRegister(0LL, 0LL, 0, (struct _KLOCK_ENTRIES *)&off_140006050, 6u, &v1);
}
