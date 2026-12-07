/*
 * XREFs of CmpHiveCachePnpNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpHiveCacheEntryCleanup
 *     CmpHiveCacheEntryLockAcquire
 *     CmpHiveCacheEntryLockRelease
 *     CmpInitializeThreadInfo
 *     ObfDereferenceObject
 *     SetFailureLocation
 */

__int64 __fastcall CmpHiveCachePnpNotificationCallback(PVOID NotificationStructure, _QWORD *Context)
{
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  void *v8; // rcx
  unsigned int v9; // edi
  char v10; // si
  __int128 v12; // [rsp+30h] [rbp-19h] BYREF
  __int64 v13; // [rsp+40h] [rbp-9h]
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-1h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v12);
  v4 = *(_QWORD *)(v3 + 4) - *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( !v4 )
  {
    v4 = *(_QWORD *)(v3 + 12) - *(_QWORD *)GUID_IO_VOLUME_LOCK.Data4;
  }
  if ( v4 )
  {
    v9 = 0;
  }
  else
  {
    CmpAttachToRegistryProcess(&ApcState);
    CmpHiveCacheEntryLockAcquire((__int64)Context, v5, v6, v7);
    if ( (unsigned int)(*((_DWORD *)Context + 42) - 3) <= 2 )
    {
      v9 = -1073741431;
      v10 = 1;
      SetFailureLocation(0LL, 0, 43, -1073741431, 16);
    }
    else
    {
      v8 = (void *)Context[44];
      *((_DWORD *)Context + 42) = 3;
      ObfDereferenceObject(v8);
      CmpHiveCacheEntryLockRelease((__int64)Context);
      CmpHiveCacheEntryCleanup((__int64)Context, 5);
      v9 = 0;
      v10 = 0;
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( v10 )
    {
      CmpHiveCacheEntryLockRelease((__int64)Context);
    }
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v12);
  return v9;
}
