/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x140153308
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x14001BC50 (Ipv4pInterfaceSetTimeout.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x14001D490 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400887B8 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1400204E0 (IppMulticastTraceInfo.c)
 *     IppResetAllMulticastGroups @ 0x1400CF524 (IppResetAllMulticastGroups.c)
 */

PVOID *__fastcall IppSetMulticastDiscoveryVersion(__int64 *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  *((_DWORD *)a1 + 188) = a2;
  return IppResetAllMulticastGroups(a1);
}
