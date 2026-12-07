/*
 * XREFs of WheaAttemptRowOffline
 * Callers:
 *     WheaPageOfflineAndPersist
 *     WheapExecuteRowFailureCheck
 *     WheapOfflineRow
 * Callees:
 *     __security_check_cookie
 *     MmGetPageBadStatus
 *     MmMarkPhysicalMemoryAsBad
 *     WheaAddressTranslateAndAddToDefectList
 *     WheaLogInternalEvent
 *     WheapCallInUsePageNotificationCallbacks
 *     WheaPersistBadPageToBcd
 *     WheaPersistBadPageToRegistry
 *     WheapLogPageOfflineAttemptEvent
 */

void WheaAttemptRowOffline(PFN_NUMBER Page, PMEMORY_DEFECT MemDefect, ULONG PageCount, PWHEA_RECOVERY_CONTEXT Context)
{
  ULONG v7; // esi
  int PageBadStatus; // eax
  int v9; // eax
  ULONG v10; // esi
  __int64 v11; // rbx
  char ImmediateSuccess; // dl
  char v13; // [rsp+30h] [rbp-39h]
  PFN_NUMBER v14; // [rsp+38h] [rbp-31h] BYREF
  __int64 v15; // [rsp+40h] [rbp-29h] BYREF
  __int128 *v16; // [rsp+48h] [rbp-21h]
  _BYTE Entry[42]; // [rsp+50h] [rbp-19h] BYREF

  v16 = (__int128 *)MemDefect;
  v14 = 0LL;
  v7 = 0;
  memset(Entry, 0, sizeof(Entry));
  if ( PageCount )
  {
    do
    {
      v14 = (v7 + Page) << 12;
      PageBadStatus = MmGetPageBadStatus(&v14);
      Context->PageInfo[v7].PageStatus = PageBadStatus;
      if ( !PageBadStatus )
      {
        v14 |= 1uLL;
        v15 = 4096LL;
        v9 = MmMarkPhysicalMemoryAsBad((int *)&v14, &v15);
        if ( v9 < 0 )
        {
          Context->PageInfo[v7].ImmediateSuccess = -1;
        }
        else
        {
          Context->PageInfo[v7].ImmediateSuccess = v9 == 0;
        }
        Context->PageInfo[v7].NotifyFlags.AsUCHAR = Context->PageInfo[v7].ImmediateSuccess != 0 ? -64 : 64;
      }
      ++v7;
    }
    while ( v7 < PageCount );
  }
  WheapCallInUsePageNotificationCallbacks(Page, 0, PageCount, (__int64)Context);
  v10 = 0;
  if ( PageCount )
  {
    v11 = 0LL;
    do
    {
      if ( Context->PageInfo[v11].PageStatus >= 0 )
      {
        Entry[36] = Context->PageInfo[v11].ImmediateSuccess;
        *(_DWORD *)&Entry[37] = Page + v10;
        *(_QWORD *)Entry = 0x1674C6857LL;
        *(_QWORD *)&Entry[8] = 42LL;
        *(_QWORD *)&Entry[16] = 0x800000064C4E524BuLL;
        *(_QWORD *)&Entry[24] = 0xA00000002LL;
        *(_DWORD *)&Entry[32] = 1;
        Entry[41] = 1;
        WheaLogInternalEvent((PWHEA_EVENT_LOG_ENTRY)Entry);
        v13 = 0;
        if ( *(_BYTE *)off_140E09478 )
        {
          if ( *(_DWORD *)off_140E09638 == 1 )
          {
            WheaPersistBadPageToBcd((const UNICODE_STRING *)Page);
          }
          else if ( *(_DWORD *)off_140E09638 == 2 )
          {
            WheaPersistBadPageToRegistry(v11 + Page);
          }
          v13 = 1;
        }
        v14 = (v11 + Page) << 12;
        WheaAddressTranslateAndAddToDefectList((__int64)&v14, v16);
        ImmediateSuccess = Context->PageInfo[v11].ImmediateSuccess;
        if ( ImmediateSuccess != -1 )
        {
          ImmediateSuccess = ImmediateSuccess == 0;
        }
        WheapLogPageOfflineAttemptEvent((struct _SINGLE_LIST_ENTRY *)((v11 + Page) << 12), ImmediateSuccess, 0, v13, 0);
      }
      ++v10;
      ++v11;
    }
    while ( v10 < PageCount );
  }
}
