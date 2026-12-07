/*
 * XREFs of IppSetMulticastDiscoveryVersion
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout
 *     IppProcessMulticastDiscoveryQuery
 *     Ipv4pInterfaceSetTimeout
 * Callees:
 *     IppMulticastTraceInfo
 *     IppResetAllMulticastGroups
 */

PVOID *__fastcall IppSetMulticastDiscoveryVersion(__int64 *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  *((_DWORD *)a1 + 188) = a2;
  return IppResetAllMulticastGroups(a1);
}
