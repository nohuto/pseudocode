/*
 * XREFs of UdpStartHashModule @ 0x1C00A71D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStartHashModule()
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  NTSTATUS v1; // ebx

  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72706455u);
  UdpRssHashRundown = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
    return 3221225626LL;
  ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
  v1 = NmrRegisterClient(&UdpRssHashClientNotify, 0LL, &UdpRssClientHandle);
  if ( v1 < 0 )
    ExFreeCacheAwareRundownProtection(UdpRssHashRundown);
  else
    _InterlockedExchangeAdd(&UdpStartedModules, 0x100u);
  return (unsigned int)v1;
}
