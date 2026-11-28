/*
 * XREFs of Feature_EUSB2__private_IsEnabledDeviceUsageNoInline @ 0x140016384
 * Callers:
 *     Endpoint_CalculateMaximumTransferSize @ 0x14000BB5C (Endpoint_CalculateMaximumTransferSize.c)
 *     RootHub_EvtHubControllerStackQueryInterfaceRequest @ 0x140016E60 (RootHub_EvtHubControllerStackQueryInterfaceRequest.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x140017864 (RootHub_Pdo_QueryInterfaceAdd.c)
 * Callees:
 *     Feature_EUSB2__private_IsEnabledFallback @ 0x1400163C0 (Feature_EUSB2__private_IsEnabledFallback.c)
 */

__int64 Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 1;
  else
    return Feature_EUSB2__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2), 3LL);
}
