/*
 * XREFs of WheapLogPageOfflineAttemptEvent
 * Callers:
 *     WheaAttemptRowOffline
 *     WheapAttemptPhysicalPageOffline
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     WheapTrackPendingPage
 */

NTSTATUS __fastcall WheapLogPageOfflineAttemptEvent(struct _SINGLE_LIST_ENTRY *a1, char a2, char a3, char a4, char a5)
{
  bool v9; // [rsp+30h] [rbp-41h] BYREF
  bool v10; // [rsp+31h] [rbp-40h] BYREF
  bool v11; // [rsp+32h] [rbp-3Fh] BYREF
  bool v12; // [rsp+33h] [rbp-3Eh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-31h] BYREF
  bool *v14; // [rsp+50h] [rbp-21h]
  __int64 v15; // [rsp+58h] [rbp-19h]
  bool *v16; // [rsp+60h] [rbp-11h]
  __int64 v17; // [rsp+68h] [rbp-9h]
  bool *v18; // [rsp+70h] [rbp-1h]
  __int64 v19; // [rsp+78h] [rbp+7h]
  bool *v20; // [rsp+80h] [rbp+Fh]
  __int64 v21; // [rsp+88h] [rbp+17h]
  struct _SINGLE_LIST_ENTRY *v22; // [rsp+D0h] [rbp+5Fh] BYREF

  v22 = a1;
  v9 = 0;
  v12 = 0;
  v10 = 0;
  v11 = 0;
  if ( a2 == 1 )
  {
    WheapTrackPendingPage(a1);
  }
  UserData.Ptr = (ULONGLONG)&v22;
  *(_QWORD *)&UserData.Size = 8LL;
  v15 = 1LL;
  v9 = a2 != 0;
  v14 = &v9;
  v16 = &v10;
  v10 = a5 != 0;
  v17 = 1LL;
  v19 = 1LL;
  v21 = 1LL;
  v11 = a3 != 0;
  v18 = &v11;
  v20 = &v12;
  v12 = a4 != 0;
  return EtwWrite(WheapEtwHandle, &EVENT_WHEA_MEMORY_OFFLINE, 0LL, 5u, &UserData);
}
