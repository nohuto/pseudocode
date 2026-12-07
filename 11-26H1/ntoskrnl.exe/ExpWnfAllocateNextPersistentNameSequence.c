/*
 * XREFs of ExpWnfAllocateNextPersistentNameSequence
 * Callers:
 *     ExpWnfGenerateStateName
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpWnfGetNameStoreRegistryRoot
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall ExpWnfAllocateNextPersistentNameSequence(_EJOB *a1, unsigned __int64 *a2)
{
  HANDLE v2; // r12
  unsigned __int64 *v3; // r15
  _EJOB *v4; // r13
  char *CurrentServerSiloGlobals; // rbx
  struct _KLOCK_ENTRIES *v6; // r9
  NTSTATUS NameStoreRegistryRoot; // edi
  struct _KLOCK_ENTRIES *v8; // r9
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rsi
  int v12; // r14d
  NTSTATUS v13; // eax
  unsigned __int64 v14; // rsi
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // r14
  unsigned __int64 v18; // rax
  unsigned __int64 Data; // [rsp+30h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 *v23; // [rsp+48h] [rbp-30h]
  _BYTE KeyValueInformation[24]; // [rsp+50h] [rbp-28h] BYREF

  v23 = a2;
  v2 = 0LL;
  Data = 0LL;
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  KeyHandle = 0LL;
  v3 = a2;
  ResultLength = 0;
  v4 = PsAttachSiloToCurrentThread(a1);
  CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
  Data = *((_QWORD *)CurrentServerSiloGlobals + 115);
  if ( Data )
  {
    NameStoreRegistryRoot = 0;
    v12 = 0;
    goto LABEL_17;
  }
  NameStoreRegistryRoot = ExpWnfGetNameStoreRegistryRoot(1, (volatile signed __int64 *)&KeyHandle);
  if ( NameStoreRegistryRoot < 0 )
  {
    goto LABEL_41;
  }
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 912), 0LL, 0LL, v8);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 228, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)CurrentServerSiloGlobals + 114,
      v9,
      (struct _KTHREAD *)(CurrentServerSiloGlobals + 912));
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = 1;
  v2 = KeyHandle;
  if ( *((_QWORD *)CurrentServerSiloGlobals + 115) )
  {
    goto LABEL_17;
  }
  v13 = ZwQueryValueKey(
          KeyHandle,
          (PUNICODE_STRING)&ExpWnfPermanentNameSequenceNumberValueName,
          KeyValuePartialInformation,
          KeyValueInformation,
          0x18u,
          &ResultLength);
  NameStoreRegistryRoot = v13;
  if ( v13 < 0 )
  {
    if ( v13 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_38;
    }
    goto LABEL_17;
  }
  if ( *(_DWORD *)&KeyValueInformation[8] == 8 )
  {
    Data = *(_QWORD *)&KeyValueInformation[12];
    _InterlockedExchange64((volatile __int64 *)CurrentServerSiloGlobals + 113, *(__int64 *)&KeyValueInformation[12]);
    _InterlockedExchange64((volatile __int64 *)CurrentServerSiloGlobals + 115, Data);
    do
    {
LABEL_17:
      v14 = _InterlockedIncrement64((volatile signed __int64 *)CurrentServerSiloGlobals + 113);
    }
    while ( !v14 );
    Data = *((_QWORD *)CurrentServerSiloGlobals + 115);
    if ( v14 > Data )
    {
      if ( !v2 )
      {
        NameStoreRegistryRoot = ExpWnfGetNameStoreRegistryRoot(1, (volatile signed __int64 *)&KeyHandle);
        if ( NameStoreRegistryRoot < 0 )
        {
          goto LABEL_37;
        }
        v2 = KeyHandle;
      }
      if ( !v12 )
      {
        v15 = (AutoBoost *)KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 912), 0LL, 0LL, v6);
        v17 = v15;
        if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 228, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            (unsigned __int64 *)CurrentServerSiloGlobals + 114,
            v15,
            (struct _KTHREAD *)(CurrentServerSiloGlobals + 912));
        }
        if ( v17 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v17, v16);
          }
          else
          {
            *((_BYTE *)v17 + 10) = 1;
          }
        }
        v3 = v23;
        v12 = 1;
      }
      if ( v14 > *((_QWORD *)CurrentServerSiloGlobals + 115) )
      {
        v18 = *((_QWORD *)CurrentServerSiloGlobals + 115) + 100LL;
        Data = v18;
        if ( v18 < v14 )
        {
          do
          {
            v18 += 100LL;
          }
          while ( v18 < v14 );
          Data = v18;
        }
        NameStoreRegistryRoot = ZwSetValueKey(
                                  v2,
                                  (PUNICODE_STRING)&ExpWnfPermanentNameSequenceNumberValueName,
                                  0,
                                  3u,
                                  &Data,
                                  8u);
        if ( NameStoreRegistryRoot < 0 )
        {
LABEL_37:
          if ( !v12 )
          {
            goto LABEL_41;
          }
          goto LABEL_38;
        }
        _InterlockedExchange64((volatile __int64 *)CurrentServerSiloGlobals + 115, Data);
      }
    }
    *v3 = v14;
    goto LABEL_37;
  }
  NameStoreRegistryRoot = STATUS_UNSUCCESSFUL;
LABEL_38:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)CurrentServerSiloGlobals + 114, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)CurrentServerSiloGlobals + 114);
  }
  KeAbPostRelease((ULONG_PTR)(CurrentServerSiloGlobals + 912));
LABEL_41:
  PsDetachSiloFromCurrentThread(v4);
  return (unsigned int)NameStoreRegistryRoot;
}
