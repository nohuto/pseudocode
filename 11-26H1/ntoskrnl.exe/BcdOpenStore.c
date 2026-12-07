/*
 * XREFs of BcdOpenStore
 * Callers:
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiOpenStoreWithHash
 */

NTSTATUS BcdOpenStore(PCUNICODE_STRING BcdFilePath, BCD_OPEN_FLAGS BcdOpenFlags, PHANDLE BcdStoreHandle)
{
  return BiOpenStoreWithHash(
           (__int64)BcdFilePath,
           BcdOpenFlags,
           (__int64)BcdStoreHandle,
           (unsigned __int64 *)BcdStoreHandle);
}
