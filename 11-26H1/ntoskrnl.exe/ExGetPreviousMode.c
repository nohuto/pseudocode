/*
 * XREFs of ExGetPreviousMode
 * Callers:
 *     AhcCacheQueryHwId
 *     FsRtlpOplockTryPrepForAckTimeout
 *     NtApphelpCacheControl
 *     VrpPostEnumerateKey
 *     VrpPostQueryKey
 *     VrpPreLoadKey
 * Callees:
 *     <none>
 */

KPROCESSOR_MODE ExGetPreviousMode(void)
{
  return KeGetCurrentThread()->PreviousMode;
}
