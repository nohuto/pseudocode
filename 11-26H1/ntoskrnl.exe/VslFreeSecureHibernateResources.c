/*
 * XREFs of VslFreeSecureHibernateResources
 * Callers:
 *     PopFreeHiberContext
 * Callees:
 *     __security_check_cookie
 *     KeAllocateKernelHiberSwapShadowStacks
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslFreeSecureHibernateResources()
{
  _BYTE v1[112]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(v1, 0, 0x68uLL);
  VslpEnterIumSecureMode(2u, 38, 0, (__int64)v1);
  return KeAllocateKernelHiberSwapShadowStacks(0);
}
