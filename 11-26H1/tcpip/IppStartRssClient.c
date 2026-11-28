/*
 * XREFs of IppStartRssClient @ 0x140191A80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

NTSTATUS IppStartRssClient()
{
  NTSTATUS result; // eax
  char v1; // al
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  __int64 v3; // r8
  NTSTATUS v4; // ebx

  if ( off_14021D9C0 == &NPI_MS_IPV4_MODULEID || off_1402243C0 == &NPI_MS_IPV6_MODULEID )
  {
    v1 = 0;
  }
  else
  {
    result = BCryptGenRandom(0LL, &IpRssToeplitzHashKey, 0x28u, 2u);
    if ( result < 0 )
      return result;
    if ( !(unsigned __int8)RtlInitializeToeplitzHash(&IpRssToeplitzHashContext, &IpRssToeplitzHashKey, 40LL) )
      return -1073741823;
    v1 = 1;
  }
  IpRssUseLocalHashContext = v1;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676E7049u);
  IpRssHashRundown = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"rss hash rundown (IPNG)");
    return -1073741670;
  }
  ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
  v4 = NmrRegisterClient(&IppRssHashClientNotify, 0LL, &IpRssHashClientHandle);
  if ( v4 < 0 )
  {
    ExFreeCacheAwareRundownProtection(IpRssHashRundown);
    return v4;
  }
  _InterlockedAdd(&IpModuleStatus, 0x10u);
  return 0;
}
