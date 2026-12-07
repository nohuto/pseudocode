/*
 * XREFs of IommupGetSystemContext
 * Callers:
 *     IommuGetConfiguration
 *     IommuGetLibraryContext
 *     IommuHvGetConfiguration
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IommupHvCreateSvmPasidSpace
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

_QWORD *__fastcall IommupGetSystemContext(int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rax
  volatile unsigned __int8 *v6; // rdx
  __int64 v7; // rcx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  PVOID *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  _QWORD *v16; // rax
  bool v17; // zf
  __int64 v18; // rcx
  _QWORD *v20; // rax

  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&IommupSystemContextListPushLock, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&IommupSystemContextListPushLock, 0LL);
  v9 = v5;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(
      &IommupSystemContextListPushLock,
      v5,
      (struct _KTHREAD *)&IommupSystemContextListPushLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v6) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v6, 1);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = (PVOID *)IommupSystemContextListHead;
  if ( IommupSystemContextListHead == &IommupSystemContextListHead )
  {
    goto LABEL_12;
  }
  do
  {
    v7 = *((unsigned int *)v10 + 4);
    v11 = v10;
    if ( (_DWORD)v7 == a1 )
    {
      break;
    }
    v10 = (PVOID *)*v10;
  }
  while ( v10 != &IommupSystemContextListHead );
  if ( !v11 || (_DWORD)v7 != a1 )
  {
LABEL_12:
    v12 = HalpMmAllocCtxAlloc(v7, 64LL);
    v11 = (_QWORD *)v12;
    if ( !v12 )
    {
LABEL_16:
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)&IommupSystemContextListPushLock,
              0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&IommupSystemContextListPushLock);
      }
      KeAbPostRelease((ULONG_PTR)&IommupSystemContextListPushLock);
      return 0LL;
    }
    *(_QWORD *)v12 = 0LL;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_DWORD *)(v12 + 20) = 0;
    *(_DWORD *)(v12 + 16) = a1;
    v16 = (_QWORD *)(v12 + 32);
    v17 = HalpHvIommu == 0;
    v11[5] = v16;
    *v16 = v16;
    v11[7] = v11 + 6;
    v11[6] = v11 + 6;
    v11[3] = 0LL;
    if ( !v17 && (int)IommupHvCreateSvmPasidSpace(a1, v13, v14, v15) < 0 )
    {
      HalpMmAllocCtxFree(v18, (__int64)v11);
      goto LABEL_16;
    }
    v20 = IommupSystemContextListHead;
    if ( *((PVOID **)IommupSystemContextListHead + 1) != &IommupSystemContextListHead )
    {
      __fastfail(3u);
    }
    *v11 = IommupSystemContextListHead;
    v11[1] = &IommupSystemContextListHead;
    v20[1] = v11;
    IommupSystemContextListHead = v11;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IommupSystemContextListPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IommupSystemContextListPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&IommupSystemContextListPushLock);
  return v11;
}
