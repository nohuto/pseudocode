/*
 * XREFs of SSHSupportAllocatePaged
 * Callers:
 *     SleepstudyHelperCreateBlockerFromGuid
 *     SleepstudyHelperSetBlockerFriendlyName
 *     SshpCopyDataEntry
 *     SshpWriteBlocker
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall SSHSupportAllocatePaged(SIZE_T NumberOfBytes, ULONG Tag)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, Tag);
}
