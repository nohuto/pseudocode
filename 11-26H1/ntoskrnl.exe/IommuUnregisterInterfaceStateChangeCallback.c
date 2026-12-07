/*
 * XREFs of IommuUnregisterInterfaceStateChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpMmAllocCtxFree
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall IommuUnregisterInterfaceStateChangeCallback(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rbx
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rdi
  __int64 v11; // rax
  AutoBoost *v12; // rax
  volatile unsigned __int8 *v13; // rdx
  signed __int8 v14; // cf
  AutoBoost *v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // r8
  unsigned int v19; // r14d
  __int64 v20; // rsi
  void *v21; // rcx
  __int64 v22; // rcx

  v4 = a2 + 54;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)(a2 + 54), 0LL, 0LL, a4);
  v10 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v7, (struct _KTHREAD *)v4);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v8) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v10 + 33), v8, 1);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = a2[9];
  if ( v11 && *(_QWORD *)(v11 + 16) == a1 )
  {
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)&IommuInterfaceStateChangeCallbackPushLock, 0LL, 0LL, v9);
    v14 = _interlockedbittestandset64((volatile signed __int32 *)&IommuInterfaceStateChangeCallbackPushLock, 0LL);
    v15 = v12;
    if ( v14 )
    {
      ExfAcquirePushLockExclusiveEx(
        &IommuInterfaceStateChangeCallbackPushLock,
        v12,
        (struct _KTHREAD *)&IommuInterfaceStateChangeCallbackPushLock);
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v13) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v15 + 33), v13, 1);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    v16 = (_QWORD *)a2[9];
    v17 = *v16;
    if ( *(_QWORD **)(*v16 + 8LL) != v16 || (v18 = (_QWORD *)v16[1], (_QWORD *)*v18 != v16) )
    {
      __fastfail(3u);
    }
    *v18 = v17;
    v19 = 0;
    *(_QWORD *)(v17 + 8) = v18;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&IommuInterfaceStateChangeCallbackPushLock);
    v20 = a2[9];
    v21 = (void *)a2[1];
    a2[9] = 0LL;
    ObfDereferenceObjectWithTag(v21, 'DlaH');
  }
  else
  {
    v20 = 0LL;
    v19 = -1073741823;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  if ( v20 )
  {
    HalpMmAllocCtxFree(v22, v20);
  }
  return v19;
}
