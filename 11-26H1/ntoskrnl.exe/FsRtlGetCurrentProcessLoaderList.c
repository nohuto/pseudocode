/*
 * XREFs of FsRtlGetCurrentProcessLoaderList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PLIST_ENTRY FsRtlGetCurrentProcessLoaderList(void)
{
  return KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink[1].Blink + 1;
}
