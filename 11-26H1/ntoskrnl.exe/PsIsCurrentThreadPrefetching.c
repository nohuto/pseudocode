/*
 * XREFs of PsIsCurrentThreadPrefetching
 * Callers:
 *     MiCreateImageMapHeader
 *     MiShareExistingControlArea
 * Callees:
 *     <none>
 */

BOOLEAN PsIsCurrentThreadPrefetching(void)
{
  return (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x2000000) != 0;
}
