/*
 * XREFs of IppCleanupRssClient @ 0x1C0164030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupRssClient()
{
  USHORT MaximumGroupCount; // ax
  PVOID *v1; // rbx
  __int64 v2; // rdi

  NmrDeregisterClient(IpRssHashClientHandle);
  NmrWaitForClientDeregisterComplete(IpRssHashClientHandle);
  NmrDeregisterClient(IpRssActivityClientHandle);
  NmrWaitForClientDeregisterComplete(IpRssActivityClientHandle);
  ExFreeCacheAwareRundownProtection(IpRssHashRundown);
  MaximumGroupCount = KeQueryMaximumGroupCount();
  if ( MaximumGroupCount )
  {
    v1 = (PVOID *)IpRssActivityBlocks;
    v2 = MaximumGroupCount;
    do
    {
      ExFreePoolWithTag(*v1++, 0x41525049u);
      --v2;
    }
    while ( v2 );
  }
}
