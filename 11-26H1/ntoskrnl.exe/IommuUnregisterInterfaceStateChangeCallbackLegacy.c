/*
 * XREFs of IommuUnregisterInterfaceStateChangeCallbackLegacy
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

__int64 __fastcall IommuUnregisterInterfaceStateChangeCallbackLegacy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rbx
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rdi
  __int64 v10; // rax
  _QWORD *v11; // rdx
  unsigned int v12; // edi
  __int64 v13; // rcx

  v4 = *(_QWORD *)(a2 + 72);
  if ( v4 && *(_QWORD *)(v4 + 16) == a1 )
  {
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&IommuInterfaceStateChangeCallbackPushLock, 0LL, 0LL, a4);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&IommuInterfaceStateChangeCallbackPushLock, 0LL);
    v9 = v6;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(
        &IommuInterfaceStateChangeCallbackPushLock,
        v6,
        (struct _KTHREAD *)&IommuInterfaceStateChangeCallbackPushLock);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v7) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v7, 1);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    v10 = *(_QWORD *)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v11 = *(_QWORD **)(v4 + 8), *v11 != v4) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    v12 = 0;
    *(_QWORD *)(v10 + 8) = v11;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&IommuInterfaceStateChangeCallbackPushLock);
    ObfDereferenceObjectWithTag(*(PVOID *)(a2 + 8), 'DlaH');
    *(_OWORD *)v4 = 0LL;
    *(_OWORD *)(v4 + 16) = 0LL;
    *(_OWORD *)(v4 + 32) = 0LL;
    HalpMmAllocCtxFree(v13, v4);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v12;
}
