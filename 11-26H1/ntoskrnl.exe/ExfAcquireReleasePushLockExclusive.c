/*
 * XREFs of ExfAcquireReleasePushLockExclusive
 * Callers:
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcReferenceBlobByHandle
 *     EtwpLockUnlockBufferList
 *     EtwpUpdateLoggerSecurityDescriptor
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     NtSetInformationJobObject
 *     ObpDeleteDirectoryObject
 *     PfpRpCHashDeleteEntries
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspExitThread
 *     PspLockUnlockProcessExclusive
 *     PspThreadFromTicket
 *     PsShutdownSystem
 *     PsSynchronizeWithThreadInsertion
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExfAcquireReleasePushLockExclusive(struct _KTHREAD *BugCheckParameter2)
{
  _BYTE *v2; // rbx
  volatile unsigned __int8 *v3; // rdx
  __int64 result; // rax

  v2 = (_BYTE *)KeAbPreAcquire(BugCheckParameter2, 0LL);
  ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (AutoBoost *)v2, BugCheckParameter2);
  if ( v2 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v3) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v2 + 33), v3, 1);
    }
    else
    {
      v2[10] = 1;
    }
  }
  result = ExfReleasePushLockExclusive((volatile signed __int64 *)&BugCheckParameter2->Header.Lock);
  if ( v2 )
  {
    return KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  }
  return result;
}
