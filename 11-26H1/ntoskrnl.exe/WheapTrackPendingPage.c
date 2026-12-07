/*
 * XREFs of WheapTrackPendingPage
 * Callers:
 *     WheapLogPageOfflineAttemptEvent
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     WheaLogInternalEvent
 *     WheapPushPendingOfflineWrapper
 */

void __fastcall WheapTrackPendingPage(struct _SINGLE_LIST_ENTRY *a1)
{
  unsigned __int64 v2; // rdx
  _SINGLE_LIST_ENTRY *Pool2; // rax
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-38h] BYREF

  memset(&Entry, 0, sizeof(Entry));
  v2 = (unsigned int)(*(_DWORD *)off_140E095F8 << 12);
  if ( (unsigned int)v2 > 0xA00000 )
  {
    v2 = 10485760LL;
  }
  if ( 16LL * dword_140EFC8E0 >= v2 )
  {
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    Entry.Header.Length = 32;
    Entry.Header.Type = WheaEventLogEntryTypeWarning;
    Entry.Header.Id = WheaEventLogEntryPageOfflinePendMax;
    Entry.Header.OwnerTag = 1280201291;
    *(_QWORD *)&Entry.Header.Flags.0 = 2LL;
    WheaLogInternalEvent(&Entry);
  }
  else
  {
    Pool2 = (_SINGLE_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'aehW');
    if ( Pool2 )
    {
      _InterlockedIncrement(&dword_140EFC8E0);
      Pool2[1].Next = a1;
      WheapPushPendingOfflineWrapper(Pool2);
    }
  }
}
