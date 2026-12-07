/*
 * XREFs of DbgkRegisterErrorPort
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     DbgkpDereferenceErrorPort
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 *     RtlCopyFromUser
 *     ZwAlpcConnectPort
 *     ZwAlpcDisconnectPort
 */

__int64 __fastcall DbgkRegisterErrorPort(volatile void *Source, size_t Length)
{
  unsigned int v2; // edi
  wchar_t *Pool2; // rax
  HANDLE *v6; // r14
  unsigned int v7; // edi
  NTSTATUS v8; // eax
  struct _KTHREAD *CurrentThread; // r12
  char *ServerSiloGlobals; // r13
  unsigned __int64 *v11; // rdi
  struct _KLOCK_ENTRIES *v12; // r9
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rsi
  __int64 v16; // rsi
  ULONG_PTR BufferLength; // [rsp+68h] [rbp-110h] BYREF
  UNICODE_STRING PortName; // [rsp+70h] [rbp-108h] BYREF
  PESILO Silo; // [rsp+80h] [rbp-F8h]
  _KPROCESS *Process; // [rsp+88h] [rbp-F0h]
  _PORT_MESSAGE ConnectionMessage; // [rsp+90h] [rbp-E8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-C0h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+F0h] [rbp-88h] BYREF

  v2 = Length;
  PortName = 0LL;
  memset(&ConnectionMessage, 0, sizeof(ConnectionMessage));
  BufferLength = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  if ( !v2 || (v2 & 1) != 0 || v2 > 0xFFFF )
  {
    return 3221225485LL;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v2, 'PgbD');
  PortName.Buffer = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  PortName.MaximumLength = v2;
  PortName.Length = v2;
  RtlCopyFromUser(Pool2, Source, v2);
  v6 = (HANDLE *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x10uLL, 'PgbD');
  if ( v6 )
  {
    memset(&ConnectionMessage, 0, sizeof(ConnectionMessage));
    *(unsigned int *)((char *)&ConnectionMessage.u1.Length + 2) = -2147483608;
    BufferLength = 40LL;
    memset_0(&PortAttributes, 0, sizeof(PortAttributes));
    PortAttributes.MaxMessageLength = 272LL;
    PortAttributes.MaxPoolUsage = 8704LL;
    PortAttributes.Flags = 0x100000;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v8 = ZwAlpcConnectPort(
           v6 + 1,
           &PortName,
           &ObjectAttributes,
           &PortAttributes,
           0x120000u,
           0LL,
           &ConnectionMessage,
           &BufferLength,
           0LL,
           0LL,
           0LL);
    v7 = v8;
    if ( v8 == STATUS_USER_APC )
    {
      v7 = -1073741749;
    }
    else if ( v8 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      *v6 = (HANDLE)1;
      Process = CurrentThread->ApcState.Process;
      Silo = (PESILO)PsGetProcessServerSilo((__int64)Process);
      ServerSiloGlobals = (char *)PsGetServerSiloGlobals((__int64)Silo);
      v11 = (unsigned __int64 *)(ServerSiloGlobals + 936);
      --CurrentThread->KernelApcDisable;
      v13 = (AutoBoost *)KeAbPreAcquire((__int64)(ServerSiloGlobals + 936), 0LL, 0LL, v12);
      v15 = v13;
      if ( _interlockedbittestandset64((volatile signed __int32 *)ServerSiloGlobals + 234, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v11, v13, (struct _KTHREAD *)v11);
      }
      if ( v15 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v15, v14);
        }
        else
        {
          *((_BYTE *)v15 + 10) = 1;
        }
      }
      v16 = *((_QWORD *)ServerSiloGlobals + 118);
      if ( !v16 && PsIsHostSilo(Silo) )
      {
        _interlockedbittestandset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 0);
      }
      *((_QWORD *)ServerSiloGlobals + 118) = v6;
      *((_QWORD *)ServerSiloGlobals + 119) = Process;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v11);
      }
      KeAbPostRelease((ULONG_PTR)v11);
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
      v7 = 0;
      v6 = 0LL;
      if ( v16 )
      {
        if ( !_interlockedbittestandset((volatile signed __int32 *)(v16 + 4), 0) )
        {
          ZwAlpcDisconnectPort(*(HANDLE *)(v16 + 8), 0);
        }
        DbgkpDereferenceErrorPort((HANDLE *)v16);
      }
      KeSetEvent(*((PRKEVENT *)ServerSiloGlobals + 120), 0, 0);
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
  }
  else
  {
    v7 = -1073741670;
  }
  if ( PortName.Buffer )
  {
    ExFreePool(PortName.Buffer);
  }
  return v7;
}
