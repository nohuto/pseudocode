/*
 * XREFs of IppStartNsip @ 0x14014F450
 * Callers:
 *     Ipv6pStartNsip @ 0x14014F400 (Ipv6pStartNsip.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14014FA88 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 */

NTSTATUS __fastcall IppStartNsip(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // rcx
  NTSTATUS result; // eax
  NTSTATUS v5; // edi
  NTSTATUS v6; // [rsp+20h] [rbp-18h]

  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(a1);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 19520) + 8LL);
    *(_BYTE *)(v3 + 640) |= 2u;
    *(_BYTE *)(v3 + 744) |= 2u;
  }
  result = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 19440), (PVOID)(a1 + 19440), (PHANDLE)(a1 + 19512));
  v5 = result;
  if ( result >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 8u);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v6 = result;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x26u,
        (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
        *(const char **)(a1 + 8),
        v6);
    }
    return v5;
  }
  return result;
}
