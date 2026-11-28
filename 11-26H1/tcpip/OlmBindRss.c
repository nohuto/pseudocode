/*
 * XREFs of OlmBindRss @ 0x1401627B8
 * Callers:
 *     TcpStartOlmModule @ 0x140163340 (TcpStartOlmModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS OlmBindRss()
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  NTSTATUS v1; // ebx
  NTSTATUS result; // eax

  OlmRssControlBindingHandle = 0LL;
  OlmRssHashBindingHandle = 0LL;
  OlmRssControlRundown = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676D6C4Fu);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676D6C4Fu);
  OlmRssHashRundown = CacheAwareRundownProtection;
  if ( OlmRssControlRundown && CacheAwareRundownProtection )
  {
    ExWaitForRundownProtectionReleaseCacheAware(OlmRssControlRundown);
    ExWaitForRundownProtectionReleaseCacheAware(OlmRssHashRundown);
    v1 = NmrRegisterClient(&OlmRssControlClientNotify, 0LL, &OlmRssControlBindingHandle);
    if ( v1 >= 0 )
    {
      result = NmrRegisterClient(&OlmRssHashClientNotify, 0LL, &OlmRssHashBindingHandle);
      v1 = result;
      if ( result >= 0 )
        return result;
    }
  }
  else
  {
    v1 = -1073741801;
  }
  if ( OlmRssControlBindingHandle )
  {
    NmrDeregisterClient(OlmRssControlBindingHandle);
    NmrWaitForClientDeregisterComplete(OlmRssControlBindingHandle);
  }
  if ( OlmRssHashBindingHandle )
  {
    NmrDeregisterClient(OlmRssHashBindingHandle);
    NmrWaitForClientDeregisterComplete(OlmRssHashBindingHandle);
  }
  if ( OlmRssControlRundown )
    ExFreeCacheAwareRundownProtection(OlmRssControlRundown);
  if ( OlmRssHashRundown )
    ExFreeCacheAwareRundownProtection(OlmRssHashRundown);
  return v1;
}
