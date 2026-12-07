/*
 * XREFs of FsRtlPrepareToReuseEcp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FsRtlPrepareToReuseEcp(PVOID EcpContext)
{
  *((_DWORD *)EcpContext - 6) &= ~8u;
}
