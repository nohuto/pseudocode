/*
 * XREFs of Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline @ 0x14001338C
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400253F8 (CreateStaticFunctionPDOs.c)
 *     InstallExtPropDesc @ 0x14002D910 (InstallExtPropDesc.c)
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     Feature_WinUsb_Print__private_IsEnabledFallback @ 0x1400133C8 (Feature_WinUsb_Print__private_IsEnabledFallback.c)
 */

__int64 Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.SecurityDescriptor & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.SecurityDescriptor & 1;
  else
    return Feature_WinUsb_Print__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.SecurityDescriptor), 3LL);
}
