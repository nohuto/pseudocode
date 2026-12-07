/*
 * XREFs of WheapOfflinePage
 * Callers:
 *     WheaPageOfflineAndPersist
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 *     WheapAttemptPhysicalPageOffline
 */

__int64 __fastcall WheapOfflinePage(__int64 a1, __int64 a2)
{
  int MemoryDetails; // ebx
  int v5; // edi
  LARGE_INTEGER v7; // [rsp+40h] [rbp-19h] BYREF
  __int128 v8; // [rsp+48h] [rbp-11h] BYREF
  char v9; // [rsp+58h] [rbp-1h]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int64 v11; // [rsp+80h] [rbp+27h]
  int v12; // [rsp+88h] [rbp+2Fh]
  int v13; // [rsp+8Ch] [rbp+33h]

  v7.QuadPart = -1LL;
  v8 = 0LL;
  v9 = 0;
  MemoryDetails = PshedGetMemoryDetails(&v8);
  if ( MemoryDetails < 0 )
  {
    v5 = 1;
    goto LABEL_14;
  }
  if ( (BYTE2(v8) & 1) == 0 )
  {
    v5 = 7;
LABEL_5:
    MemoryDetails = -1073741823;
    goto LABEL_14;
  }
  if ( WORD3(v8) == 4 && *(_DWORD *)(a1 + 32) || WORD3(v8) == 5 && *(_DWORD *)(a1 + 32) != 2 )
  {
    v5 = 10;
    goto LABEL_5;
  }
  MemoryDetails = PshedTranslateDimmAddress(a1 + 4, (__int64)&v7);
  if ( MemoryDetails >= 0 )
  {
    v5 = 0;
    WheapAttemptPhysicalPageOffline(v7, v7.QuadPart >> 12, (__int128 *)a1, 1, 0, 0, 0, a2);
  }
  else
  {
    v5 = 2;
  }
LABEL_14:
  v11 = (unsigned __int64)v7.QuadPart >> 12;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Version = 1;
  *(_QWORD *)&Entry.Header.Length = 48LL;
  Entry.Header.Id = WheaEventLogEntryIdBitOfflineEvent;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 16;
  v12 = MemoryDetails;
  v13 = v5;
  WheaLogInternalEvent(&Entry);
  return (unsigned int)MemoryDetails;
}
