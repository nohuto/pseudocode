/*
 * XREFs of WheapAttemptPhysicalPageOffline
 * Callers:
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 *     WheaPageOfflineAndPersist
 *     WheapAttemptPhysicalPageOfflineWorker
 *     WheapOfflinePage
 *     WheapOfflineRow
 * Callees:
 *     __security_check_cookie
 *     MmMarkPhysicalMemoryAsBad
 *     WheaAddressTranslateAndAddToDefectList
 *     WheaGetNotifyAllOfflinesPolicy
 *     WheaLogInternalEvent
 *     WheapCallInUsePageNotificationCallbacks
 *     WheapClearPoison
 *     WheaPersistBadPageToBcd
 *     WheaPersistBadPageToRegistry
 *     WheapLogPageOfflineAttemptEvent
 */

__int64 __fastcall WheapAttemptPhysicalPageOffline(
        LARGE_INTEGER a1,
        unsigned __int64 a2,
        __int128 *a3,
        char a4,
        char a5,
        char a6,
        char a7,
        _WHEA_RECOVERY_CONTEXT *a8)
{
  unsigned __int64 v8; // r15
  char v9; // bl
  char v11; // r14
  char v12; // si
  int v13; // eax
  unsigned int v14; // edi
  BOOLEAN NotifyAllOfflinesPolicy; // al
  BOOLEAN v16; // r15
  int v19; // [rsp+34h] [rbp-65h]
  __int64 v20; // [rsp+38h] [rbp-61h] BYREF
  __int64 v21; // [rsp+40h] [rbp-59h] BYREF
  LARGE_INTEGER StartAddress; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-49h]
  __int128 *v24; // [rsp+58h] [rbp-41h]
  _BYTE Entry[42]; // [rsp+60h] [rbp-39h] BYREF

  v8 = a2 << 12;
  v9 = 0;
  v24 = a3;
  StartAddress = a1;
  memset(Entry, 0, sizeof(Entry));
  v23 = a2 << 12;
  v20 = a2 << 12;
  v21 = 4096LL;
  if ( a5 )
  {
    v19 = 2;
  }
  else
  {
    v19 = 1;
    v20 = v8 | 1;
  }
  v11 = -1;
  v12 = -1;
  v13 = MmMarkPhysicalMemoryAsBad((int *)&v20, &v21);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v12 = v13 == 0;
    if ( WheapClearPoisonSupported && a6 && (int)WheapClearPoison(&StartAddress) >= 0 )
    {
      return v14;
    }
    a8->PageInfo[0].NotifyFlags.AsUCHAR = 0;
    if ( a4 )
    {
      a8->PageInfo[0].NotifyFlags.AsUCHAR = 1;
      v9 = 1;
    }
    NotifyAllOfflinesPolicy = WheaGetNotifyAllOfflinesPolicy();
    v16 = NotifyAllOfflinesPolicy;
    if ( (v14 || NotifyAllOfflinesPolicy) && !a7 )
    {
      if ( NotifyAllOfflinesPolicy )
      {
        a8->PageInfo[0].NotifyFlags.AsUCHAR = v9 | 0x40;
        if ( !v14 )
        {
          a8->PageInfo[0].NotifyFlags.AsUCHAR = v9 | 0xC0;
        }
      }
      WheapCallInUsePageNotificationCallbacks(a2, a5, 1u, a8);
    }
    v9 = 0;
    *(_DWORD *)&Entry[32] = v19;
    *(_QWORD *)Entry = 0x1674C6857LL;
    *(_QWORD *)&Entry[8] = 42LL;
    *(_QWORD *)&Entry[16] = 0x800000064C4E524BuLL;
    *(_QWORD *)&Entry[24] = 0xA00000002LL;
    Entry[36] = v12;
    *(_DWORD *)&Entry[37] = a2;
    Entry[41] = v16;
    WheaLogInternalEvent((PWHEA_EVENT_LOG_ENTRY)Entry);
    v8 = v23;
  }
  if ( *(_BYTE *)off_140E09478 )
  {
    if ( *(_DWORD *)off_140E09638 == 1 )
    {
      WheaPersistBadPageToBcd((const UNICODE_STRING *)a2);
LABEL_23:
      v9 = 1;
      WheaAddressTranslateAndAddToDefectList((__int64)&v20, v24);
      goto LABEL_24;
    }
    if ( *(_DWORD *)off_140E09638 == 2 )
    {
      WheaPersistBadPageToRegistry(a2);
      goto LABEL_23;
    }
  }
LABEL_24:
  if ( v12 != -1 )
  {
    v11 = v12 == 0;
  }
  WheapLogPageOfflineAttemptEvent((struct _SINGLE_LIST_ENTRY *)v8, v11, a5, v9, a4);
  return v14;
}
