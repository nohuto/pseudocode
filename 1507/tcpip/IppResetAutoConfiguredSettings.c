/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C008DB98
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x1C007F300 (IppValidateSettingsOnReconnectWorker.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0086DA4 (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcUpdateSubInterface @ 0x1C0087570 (IpFlcUpdateSubInterface.c)
 *     IppSetDhcpOperationalStatus @ 0x1C00B38B0 (IppSetDhcpOperationalStatus.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0155B64 (IppHandlePrefixSharingChanged.c)
 * Callees:
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0079F48 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C008A644 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008C020 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C008DB74 (Ipv6pResetAutoConfiguredParameters.c)
 */

void __fastcall IppResetAutoConfiguredSettings(__int64 *a1, unsigned int a2)
{
  if ( *(int **)(*a1 + 120) == &Ipv4Global )
  {
    Ipv4pResetAutoConfiguredRoutes(a1, a2);
  }
  else
  {
    Ipv6pResetAutoConfiguredAddresses((__int64)a1, a2);
    Ipv6pResetAutoConfiguredRoutes((__int64)a1, a2);
    Ipv6pResetAutoConfiguredParameters((__int64)a1);
  }
}
