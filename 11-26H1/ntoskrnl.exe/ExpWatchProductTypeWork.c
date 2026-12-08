/*
 * XREFs of ExpWatchProductTypeWork
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmInitializeThreadInfo
 *     CmpLockRegistryFreezeAware
 *     CmpUnlockRegistry
 *     CmSizeOfThreadInfo
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeDelayExecutionThread
 *     NtDeleteValueKey
 *     NtFlushKey
 *     NtNotifyChangeMultipleKeys
 *     NtOpenKeyEx
 *     NtQueryValueKey
 *     NtSetValueKey
 *     ObCloseHandle
 *     PsCreateSystemThreadEx
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeString
 *     ZwClose
 */

void ExpWatchProductTypeWork()
{
  char v0; // bl
  HANDLE v1; // r15
  struct _KLOCK_ENTRIES *v2; // r9
  void *v3; // rdx
  AutoBoost *v4; // rdi
  NTSTATUS i; // eax
  char v6; // r14
  NTSTATUS v7; // eax
  const wchar_t *v8; // rax
  int v9; // edx
  int v10; // ecx
  const wchar_t *v11; // rax
  int v12; // edx
  int v13; // ecx
  char v14; // r10
  const wchar_t *v15; // rax
  char *v16; // rdx
  int v17; // r8d
  int v18; // ecx
  __int64 v19; // rcx
  char *v20; // rcx
  unsigned __int16 v21; // ax
  int v22; // eax
  _QWORD *CurrentServerSiloGlobals; // rcx
  ULONG_PTR v24; // r8
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  void *v30; // rsp
  _KAFFINITY_EX **v31; // rsi
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  NTSTATUS v34; // edi
  signed __int64 v35; // r8
  ULONG_PTR v36; // rtt
  char v37; // [rsp+60h] [rbp+0h] BYREF
  LARGE_INTEGER Interval; // [rsp+68h] [rbp+8h] BYREF
  ULONG ResultLength; // [rsp+70h] [rbp+10h] BYREF
  UNICODE_STRING ValueName; // [rsp+78h] [rbp+18h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp+28h] BYREF
  char *v42; // [rsp+90h] [rbp+30h]
  HANDLE Handle; // [rsp+98h] [rbp+38h] BYREF
  HANDLE v44; // [rsp+A0h] [rbp+40h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp+48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D8h] [rbp+78h] BYREF
  _OWORD KeyValueInformation[2]; // [rsp+E8h] [rbp+88h] BYREF
  __int16 v48; // [rsp+108h] [rbp+A8h]

  Handle = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  v0 = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  v1 = 0LL;
  ValueName = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ProductOptions");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL, 0LL, v2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&ExpKeyManipLock, 0, v4, (struct _KLOCK_ENTRIES *)&ExpKeyManipLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  if ( ExpProductTypeKey )
  {
    for ( i = NtOpenKeyEx(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0);
          i == STATUS_INSUFFICIENT_RESOURCES;
          i = NtOpenKeyEx(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0) )
    {
      Interval.QuadPart = -10000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( i < 0 )
    {
      KeBugCheckEx(0x9Au, 0xDuLL, (unsigned int)i, 0LL, 0LL);
    }
    v6 = 1;
    v1 = ExpProductTypeKey;
    v44 = ExpProductTypeKey;
    ExpProductTypeKey = KeyHandle;
    v37 = 1;
    if ( ExpSetupModeDetected )
    {
      v31 = 0LL;
      v42 = 0LL;
      v0 = 0;
    }
    else
    {
      RtlInitUnicodeString(&ValueName, L"ProductType");
      while ( 1 )
      {
        v7 = NtQueryValueKey(
               ExpProductTypeKey,
               &ValueName,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x22u,
               &ResultLength);
        if ( v7 != STATUS_INSUFFICIENT_RESOURCES )
        {
          break;
        }
        Interval.QuadPart = -10000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      if ( v7 >= 0 )
      {
        v8 = L"LanmanNT";
        do
        {
          v9 = *(const wchar_t *)((char *)v8 + (char *)KeyValueInformation + 12 - (char *)L"LanmanNT");
          v10 = *v8 - v9;
          if ( v10 )
          {
            break;
          }
          ++v8;
        }
        while ( v9 );
        if ( !v10 )
        {
          goto LABEL_26;
        }
        v11 = L"ServerNT";
        do
        {
          v12 = *(const wchar_t *)((char *)v11 + (char *)KeyValueInformation + 12 - (char *)L"ServerNT");
          v13 = *v11 - v12;
          if ( v13 )
          {
            break;
          }
          ++v11;
        }
        while ( v12 );
        v14 = 0;
        if ( !v13 )
        {
LABEL_26:
          v14 = 1;
        }
        v15 = L"WinNT";
        v16 = (char *)(ExpProductTypeValueInfo + 12);
        do
        {
          v17 = *(const wchar_t *)((char *)v15 + ExpProductTypeValueInfo + 12 - (_QWORD)L"WinNT");
          v18 = *v15 - v17;
          if ( v18 )
          {
            break;
          }
          ++v15;
        }
        while ( v17 );
        if ( v18 && v14 )
        {
          v19 = ExpProductTypeValueInfo;
          v6 = 0;
          *(_OWORD *)ExpProductTypeValueInfo = KeyValueInformation[0];
          *(_OWORD *)(v19 + 16) = KeyValueInformation[1];
          *(_WORD *)(v19 + 32) = v48;
        }
        v20 = (char *)((char *)KeyValueInformation + 12 - v16);
        while ( 1 )
        {
          v21 = *(_WORD *)v16;
          if ( *(_WORD *)v16 != *(_WORD *)&v20[(_QWORD)v16] )
          {
            break;
          }
          v16 += 2;
          if ( !v21 )
          {
            v22 = 0;
            goto LABEL_38;
          }
        }
        v22 = v21 < *(_WORD *)&v20[(_QWORD)v16] ? -1 : 1;
LABEL_38:
        v6 = v22 != 0 ? v6 : 0;
        v37 = v6;
      }
      CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
      if ( !qword_140FD7488
        || (v25 = guard_dispatch_icall_no_overrides(CurrentServerSiloGlobals[109]), v24 = (unsigned int)v25, v25 < 0) )
      {
        KeBugCheckEx(0x9Au, 0x11uLL, v24, 1uLL, 0LL);
      }
      v28 = (unsigned int)CmSizeOfThreadInfo(v27, v26, (unsigned int)v25);
      v29 = v28 + 15;
      if ( v28 + 15 <= v28 )
      {
        v29 = 0xFFFFFFFFFFFFFF0LL;
      }
      v30 = alloca(v29 & 0xFFFFFFFFFFFFFFF0uLL);
      v31 = (_KAFFINITY_EX **)&v37;
      v42 = &v37;
      CmInitializeThreadInfo((_KAFFINITY_EX *)&v37);
      CmpLockRegistryFreezeAware(1);
      while ( 1 )
      {
        v32 = NtSetValueKey(
                ExpProductTypeKey,
                &ValueName,
                0,
                *(_DWORD *)(ExpProductTypeValueInfo + 4),
                (PVOID)(ExpProductTypeValueInfo + 12),
                *(_DWORD *)(ExpProductTypeValueInfo + 8));
        if ( v32 != STATUS_INSUFFICIENT_RESOURCES )
        {
          break;
        }
        Interval.QuadPart = -10000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      if ( v32 < 0 )
      {
        KeBugCheckEx(0x9Au, 0x11uLL, (unsigned int)v32, 1uLL, 0LL);
      }
      v0 = 1;
      if ( qword_140E626A8 )
      {
        RtlInitUnicodeString(&ValueName, L"ProductSuite");
        while ( 1 )
        {
          v33 = NtSetValueKey(
                  ExpProductTypeKey,
                  &ValueName,
                  0,
                  *((_DWORD *)qword_140E626A8 + 1),
                  (char *)qword_140E626A8 + 12,
                  *((_DWORD *)qword_140E626A8 + 2));
          if ( v33 != STATUS_INSUFFICIENT_RESOURCES )
          {
            break;
          }
          Interval.QuadPart = -10000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
        }
        if ( v33 < 0 )
        {
          KeBugCheckEx(0x9Au, 0x11uLL, (unsigned int)v33, 2uLL, 0LL);
        }
      }
      else
      {
        RtlInitUnicodeString(&ValueName, L"ProductSuite");
        NtDeleteValueKey(ExpProductTypeKey, &ValueName);
      }
    }
    v34 = NtNotifyChangeMultipleKeys(
            ExpProductTypeKey,
            0,
            0LL,
            0LL,
            ExpWatchProductTypeWorkItem,
            (PVOID)1,
            &ExpProductTypeIoSb,
            0x10000005u,
            0,
            &ExpProductTypeChangeBuffer,
            4u,
            1u);
    if ( v34 == STATUS_INSUFFICIENT_RESOURCES )
    {
      do
      {
        Interval.QuadPart = -10000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        v34 = NtNotifyChangeMultipleKeys(
                ExpProductTypeKey,
                0,
                0LL,
                0LL,
                ExpWatchProductTypeWorkItem,
                (PVOID)1,
                &ExpProductTypeIoSb,
                0x10000005u,
                0,
                &ExpProductTypeChangeBuffer,
                4u,
                1u);
      }
      while ( v34 == STATUS_INSUFFICIENT_RESOURCES );
      v31 = (_KAFFINITY_EX **)v42;
      v6 = v37;
      v1 = v44;
    }
    if ( v0 )
    {
      CmpUnlockRegistry();
    }
    if ( v31 )
    {
      CmCleanupThreadInfo(v31);
    }
    if ( v34 < 0 )
    {
      KeBugCheckEx(0x9Au, 0x11uLL, (unsigned int)v34, 4uLL, 0LL);
    }
    if ( !ExpSetupModeDetected
      && v6
      && (int)PsCreateSystemThreadEx(
                (__int64)&Handle,
                0x1FFFFF,
                0LL,
                0LL,
                0LL,
                (__int64)ExpExpirationThread,
                3221226090LL,
                0LL,
                0LL) >= 0 )
    {
      ZwClose(Handle);
    }
  }
  _m_prefetchw(&ExpKeyManipLock);
  v35 = ExpKeyManipLock - 16;
  if ( ExpKeyManipLock >> 4 <= 1 )
  {
    v35 = 0LL;
  }
  if ( (ExpKeyManipLock & 2) != 0
    || (v36 = ExpKeyManipLock,
        v36 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, v35, ExpKeyManipLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&ExpKeyManipLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
  if ( v1 )
  {
    if ( v0 )
    {
      NtFlushKey(v1);
    }
    ObCloseHandle(v1, 0);
  }
}
