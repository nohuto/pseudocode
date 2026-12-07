/*
 * XREFs of ExpReadLeapSecondData
 * Callers:
 *     ExInitializeLeapSecondData
 *     ExpLeapSecondDataRegistryNotifyHandler
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwTraceLeapSecondDataParseFailure
 *     EtwTraceLeapSecondDataUpdate
 *     ExAcquireTimeRefreshLockExclusive
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpGetLeapSecondDataRegistryKeyHandle
 *     ExpParseAndUpdateLeapSecondData
 *     ExpRefreshTimeZoneInformation
 *     ExReleaseTimeRefreshLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ZwClose
 *     ZwNotifyChangeKey
 *     ZwQueryValueKey
 */

void __fastcall ExpReadLeapSecondData(bool *a1, char a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  PVOID v7; // r14
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rbx
  char *v12; // rbx
  char *Pool2; // rax
  HANDLE v14; // rdi
  bool v15; // r15
  int v16; // r15d
  NTSTATUS v17; // eax
  int updated; // eax
  ULONG ResultLength; // [rsp+50h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-11h] BYREF
  char KeyValueInformation[4]; // [rsp+60h] [rbp-9h] BYREF
  int v22; // [rsp+64h] [rbp-5h]
  int v23; // [rsp+68h] [rbp-1h]
  int v24; // [rsp+6Ch] [rbp+3h]

  ResultLength = 0;
  CurrentThread = KeGetCurrentThread();
  KeyHandle = 0LL;
  v7 = 0LL;
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpLeapSecondDataLock, 0LL, 0LL, a4);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&ExpLeapSecondDataLock, 0LL);
  v11 = v8;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(&ExpLeapSecondDataLock, v8, (struct _KTHREAD *)&ExpLeapSecondDataLock);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = (char *)ExpLeapSecondDataRegistryNotify;
  if ( ExpLeapSecondDataRegistryNotify )
  {
    v14 = *(HANDLE *)ExpLeapSecondDataRegistryNotify;
    goto LABEL_13;
  }
  if ( ExpGetLeapSecondDataRegistryKeyHandle(&KeyHandle) < 0 )
  {
    v14 = KeyHandle;
LABEL_29:
    v12 = 0LL;
    goto LABEL_30;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'dSpL');
  v14 = KeyHandle;
  v12 = Pool2;
  if ( Pool2 )
  {
LABEL_13:
    *((_QWORD *)v12 + 3) = ExpLeapSecondDataRegistryNotifyHandler;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 1) = 0LL;
    if ( ZwNotifyChangeKey(
           v14,
           0LL,
           (PIO_APC_ROUTINE)(v12 + 8),
           (PVOID)1,
           (PIO_STATUS_BLOCK)(v12 + 40),
           4u,
           0,
           0LL,
           0,
           1u) < 0 )
    {
      goto LABEL_30;
    }
    v15 = 1;
    if ( ZwQueryValueKey(
           v14,
           (PUNICODE_STRING)&ExpLeapSecondRegkeyValueEnabled,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x14u,
           &ResultLength) >= 0
      && v22 == 4
      && v23 == 4 )
    {
      v15 = v24 != 0;
    }
    *a1 = v15;
    v16 = *((_DWORD *)a1 + 1);
    v17 = ZwQueryValueKey(
            v14,
            (PUNICODE_STRING)&ExpLeapSecondRegkeyValueLeapSeconds,
            KeyValuePartialInformation,
            0LL,
            0,
            &ResultLength);
    if ( v17 == STATUS_BUFFER_TOO_SMALL )
    {
      v7 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'dSpL');
      if ( !v7 )
      {
LABEL_24:
        if ( a2 )
        {
          ExAcquireTimeRefreshLockExclusive();
          ExpRefreshTimeZoneInformation(0);
          ExReleaseTimeRefreshLockExclusive();
        }
        EtwTraceLeapSecondDataUpdate(1, *a1, *((_DWORD *)a1 + 1), v16);
        if ( !ExpLeapSecondDataRegistryNotify )
        {
          ExpLeapSecondDataRegistryNotify = (__int64)v12;
          *(_QWORD *)v12 = v14;
        }
        v14 = 0LL;
        goto LABEL_29;
      }
      v17 = ZwQueryValueKey(
              v14,
              (PUNICODE_STRING)&ExpLeapSecondRegkeyValueLeapSeconds,
              KeyValuePartialInformation,
              v7,
              ResultLength,
              &ResultLength);
    }
    if ( v17 >= 0 )
    {
      updated = ExpParseAndUpdateLeapSecondData((__int64)v7, (__int64)a1);
      ExLeapSecondDataLastParseResult = updated;
      if ( updated )
      {
        EtwTraceLeapSecondDataParseFailure(updated);
      }
    }
    goto LABEL_24;
  }
LABEL_30:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpLeapSecondDataLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpLeapSecondDataLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpLeapSecondDataLock);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'dSpL');
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'dSpL');
    ExpLeapSecondDataRegistryNotify = 0LL;
  }
  if ( v14 )
  {
    ZwClose(v14);
  }
}
