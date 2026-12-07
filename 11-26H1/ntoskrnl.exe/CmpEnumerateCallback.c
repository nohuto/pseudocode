/*
 * XREFs of CmpEnumerateCallback
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmpLockCallbackListShared
 *     CmpUnlockCallbackList
 *     ExfUnblockPushLock
 */

__int64 __fastcall CmpEnumerateCallback(__int64 **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int64 i; // rcx
  signed __int32 v11[8]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v12);
  CmpLockCallbackListShared(v3, v2, v4, v5);
  v6 = *a1;
  v7 = &CallbackListHead;
  if ( *a1 )
  {
    v7 = *a1;
  }
  v8 = 0LL;
  for ( i = *v7; (__int64 *)i != &CallbackListHead; i = *(_QWORD *)i )
  {
    if ( *(int *)(i + 16) >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(i + 16));
      v8 = *(_QWORD *)(i + 40);
      *a1 = (__int64 *)i;
      break;
    }
  }
  CmpUnlockCallbackList();
  if ( v6 )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)v6 + 4) == 0x80000000 )
    {
      _InterlockedOr(v11, 0);
      if ( CallbackListDeleteEvent )
      {
        ExfUnblockPushLock((__int64)&CallbackListDeleteEvent, 0LL);
      }
    }
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v12);
  return v8;
}
