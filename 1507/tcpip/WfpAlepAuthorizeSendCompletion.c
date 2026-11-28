/*
 * XREFs of WfpAlepAuthorizeSendCompletion @ 0x1C01474E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     WfpAleHandleSendCompletion @ 0x1C0146518 (WfpAleHandleSendCompletion.c)
 */

void __fastcall WfpAlepAuthorizeSendCompletion(KSPIN_LOCK *ListEntry)
{
  __int64 v2; // rcx
  struct _KLOCK_QUEUE_HANDLE v3; // [rsp+20h] [rbp-28h] BYREF

  WfpAcquireSpinLock(ListEntry, &v3);
  if ( ListEntry[2] )
  {
    WfpReleaseSmallWriteLock(v2, &v3);
    WfpAleHandleSendCompletion((PSLIST_ENTRY)ListEntry, ListEntry[2]);
  }
  else
  {
    *((_BYTE *)ListEntry + 320) = 1;
    WfpReleaseSmallWriteLock(v2, &v3);
  }
}
