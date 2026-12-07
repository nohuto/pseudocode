/*
 * XREFs of CmpHiveCacheEntryCleanup
 * Callers:
 *     CmpHiveCachePnpNotificationCallback
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpLoadHiveThread
 *     CmpMachineHiveCachePopulateEntry
 * Callees:
 *     CmpDestroyHive
 *     CmSiEventTupleCleanup
 *     CmSiFreeMemory
 *     CmSiSetEvent
 *     CmSiWaitForSingleEvent
 *     NtClose
 *     PnpUnregisterPlugPlayNotification
 *     ZwClose
 *     ZwSetInformationObject
 */

void __fastcall CmpHiveCacheEntryCleanup(__int64 a1, int a2)
{
  char *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 i; // rbp
  __int64 v9; // rbx
  struct _PRIVILEGE_SET *v10; // rcx
  void *v11; // rcx
  __int16 ObjectInformation; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 == 6 )
  {
    CmSiWaitForSingleEvent(a1 + 288);
    for ( i = 0LL; i != 6; ++i )
    {
      v9 = 16 * i;
      CmSiEventTupleCleanup(16 * i + a1 + 208);
      *(_OWORD *)(v9 + a1 + 208) = 0LL;
    }
    v10 = *(struct _PRIVILEGE_SET **)(a1 + 320);
    if ( v10 )
    {
      CmSiFreeMemory(v10);
      *(_QWORD *)(a1 + 320) = 0LL;
      *(_DWORD *)(a1 + 312) = 0;
    }
    v11 = *(void **)(a1 + 360);
    if ( v11 )
    {
      NtClose(v11);
    }
    *(_DWORD *)(a1 + 168) = 5;
  }
  else if ( *(_DWORD *)(a1 + 168) != 4 )
  {
    *(_DWORD *)(a1 + 172) = a2;
    v3 = *(char **)(a1 + 368);
    if ( v3 )
    {
      CmpDestroyHive(v3);
      *(_QWORD *)(a1 + 368) = 0LL;
    }
    v4 = *(void **)(a1 + 176);
    if ( v4 )
    {
      ObjectInformation = 0;
      ZwSetInformationObject(v4, ObjectHandleFlagInformation, &ObjectInformation, 2u);
      ZwClose(*(HANDLE *)(a1 + 176));
      *(_QWORD *)(a1 + 176) = 0LL;
    }
    v5 = *(void **)(a1 + 184);
    if ( v5 )
    {
      ObjectInformation = 0;
      ZwSetInformationObject(v5, ObjectHandleFlagInformation, &ObjectInformation, 2u);
      ZwClose(*(HANDLE *)(a1 + 184));
      *(_QWORD *)(a1 + 184) = 0LL;
    }
    v6 = *(void **)(a1 + 192);
    if ( v6 )
    {
      ObjectInformation = 0;
      ZwSetInformationObject(v6, ObjectHandleFlagInformation, &ObjectInformation, 2u);
      ZwClose(*(HANDLE *)(a1 + 192));
      *(_QWORD *)(a1 + 192) = 0LL;
    }
    v7 = *(void **)(a1 + 344);
    if ( v7 )
    {
      PnpUnregisterPlugPlayNotification(v7, 1);
      *(_QWORD *)(a1 + 344) = 0LL;
    }
    CmSiSetEvent(a1 + 256);
    *(_DWORD *)(a1 + 168) = 4;
  }
}
