/*
 * XREFs of PopRecordLidStateWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

_QWORD *PopRecordLidStateWorker()
{
  _QWORD *result; // rax
  char v1; // bl

  result = (_QWORD *)PopOkayToQueueNextWorkItem((__int64)&PopRecordLidStateWorkItem);
  if ( !PopErrataReportingIncorrectLidState )
  {
    PopAcquirePolicyLock();
    v1 = PopLidOpened != 0 ? 0x40 : 0;
    PopReleasePolicyLock();
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
    unk_140E67783 = v1 | unk_140E67783 & 0x3F;
    dword_140F0D48C = unk_140E67783 >> 6;
    PopBsdHandleRequest(1);
    return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
  }
  return result;
}
