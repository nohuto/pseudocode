/*
 * XREFs of WheapProcessOfflineList
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MmGetPageBadStatus
 *     WheaLogInternalEvent
 *     WheapPushPendingOfflineWrapper
 */

__int64 WheapProcessOfflineList()
{
  KIRQL v0; // al
  _SINGLE_LIST_ENTRY *v1; // rbx
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  _SINGLE_LIST_ENTRY v3; // rsi
  int PageBadStatus; // eax
  struct _SINGLE_LIST_ENTRY *v6; // [rsp+20h] [rbp-48h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+28h] [rbp-40h] BYREF
  struct _SINGLE_LIST_ENTRY *v8; // [rsp+48h] [rbp-20h]

  memset(&Entry, 0, sizeof(Entry));
  v8 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140EFC8C8);
  v1 = (_SINGLE_LIST_ENTRY *)WheapOfflineChecker;
  WheapOfflineChecker = 0LL;
  dword_140EFC8D0 = 0;
  KeReleaseSpinLock(&qword_140EFC8C8, v0);
  if ( v1 )
  {
    do
    {
      Next = v1[1].Next;
      v3.Next = v1->Next;
      v6 = Next;
      PageBadStatus = MmGetPageBadStatus(&v6);
      if ( PageBadStatus == -1073740023 )
      {
        Entry.Header.Signature = 1733060695;
        Entry.Header.Version = 1;
        *(_QWORD *)&Entry.Header.Length = 40LL;
        Entry.Header.Id = WheaEventLogEntryPageOfflineDone;
        Entry.Header.OwnerTag = 1280201291;
        Entry.Header.Flags.AsULONG = 2;
        Entry.Header.PayloadLength = 8;
        v8 = Next;
        WheaLogInternalEvent(&Entry);
      }
      else if ( PageBadStatus == 259 )
      {
        WheapPushPendingOfflineWrapper(v1);
        goto LABEL_5;
      }
      ExFreePoolWithTag(v1, 'aehW');
      _InterlockedDecrement(&dword_140EFC8E0);
LABEL_5:
      v1 = v3.Next;
    }
    while ( v3.Next );
  }
  return 0LL;
}
