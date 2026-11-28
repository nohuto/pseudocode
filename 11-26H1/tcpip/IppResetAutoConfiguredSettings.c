/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1400CC2BC
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x140022550 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x140125F20 (IppValidateSettingsOnReconnectWorker.c)
 *     IppHandlePrefixSharingChanged @ 0x1401893E0 (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x140189EC0 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1400CC2E8 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 */

__int64 __fastcall IppResetAutoConfiguredSettings(__int64 a1, __int64 a2)
{
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    return Ipv4pResetAutoConfiguredRoutes();
  else
    return Ipv6pResetAutoConfiguredSettings(a1, a2);
}
