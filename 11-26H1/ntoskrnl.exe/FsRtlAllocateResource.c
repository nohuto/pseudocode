/*
 * XREFs of FsRtlAllocateResource
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PERESOURCE FsRtlAllocateResource(void)
{
  return (PERESOURCE)(104LL * (FsRtlPagingIoResourceSelector++ & 0xF) + FsRtlPagingIoResources);
}
