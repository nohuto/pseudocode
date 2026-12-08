/*
 * XREFs of DbgkpSendErrorMessage
 * Callers:
 *     DbgkForwardException
 *     PsDispatchIumService
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     AlpcGetMessageAttribute
 *     AlpcInitializeMessageAttribute
 *     DbgkForwardException
 *     DbgkpDereferenceErrorPort
 *     DbgkpRemoveErrorPort
 *     DbgkpResumeProcess
 *     DbgkpStartSystemErrorHandler
 *     DbgkpSuspendProcess
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCopyExceptionRecord
 *     KeLeaveCriticalRegionThread
 *     KeTestAlertThread
 *     KeWaitForSingleObject
 *     memset_0
 *     MmGetSectionInformation
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionIdEx
 *     PsTestProtectedProcessIncompatibility
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall DbgkpSendErrorMessage(__int64 a1, char a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // r12
  __int64 Process; // rsi
  _EJOB *ProcessServerSilo; // rbx
  char *ServerSiloGlobals; // r14
  signed int started; // ebx
  char v10; // r13
  ULONG ServerSiloServiceSessionId; // ebx
  LARGE_INTEGER *Timeout; // rax
  NTSTATUS v13; // eax
  struct _KLOCK_ENTRIES *v14; // r9
  unsigned __int64 *v15; // r15
  void *v16; // rdx
  AutoBoost *v17; // rbx
  void *v18; // rcx
  __int64 v19; // r14
  char v20; // r12
  __int64 v21; // rdx
  int v22; // ebx
  unsigned int AllocatedAttributes; // eax
  __int64 v24; // xmm1_8
  __int128 v25; // xmm0
  int v26; // eax
  __int128 v27; // xmm1
  int v28; // ecx
  __int16 v29; // ax
  int v30; // ebx
  _DWORD *MessageAttribute; // rax
  NTSTATUS v32; // eax
  ULONG_PTR RequiredBufferSize; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B0h]
  LARGE_INTEGER v37; // [rsp+58h] [rbp-A8h] BYREF
  struct _KTHREAD *v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+68h] [rbp-98h]
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+70h] [rbp-90h] BYREF
  __int128 v41; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+88h] [rbp-78h]
  int v43; // [rsp+90h] [rbp-70h]
  _OWORD v44[7]; // [rsp+94h] [rbp-6Ch]

  v39 = a1;
  memset_0(&Buffer, 0, 0xA0uLL);
  RequiredBufferSize = 0LL;
  v37.QuadPart = 0LL;
  CurrentThread = KeGetCurrentThread();
  v38 = CurrentThread;
  Process = (__int64)CurrentThread->Process;
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(Process);
  ServerSiloGlobals = (char *)PsGetServerSiloGlobals(ProcessServerSilo);
  if ( (*(_DWORD *)(Process + 1532) & 1) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  v10 = 0;
  MmGetSectionInformation(*(_QWORD *)(Process + 680), 1, (__int64 *)&Buffer);
  ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(ProcessServerSilo);
  if ( (unsigned int)PsGetSessionIdEx(Process) != ServerSiloServiceSessionId && v43 != 1 && (a2 & 2) != 0 )
  {
    v10 = DbgkpSuspendProcess((_DWORD *)Process);
  }
  started = DbgkpStartSystemErrorHandler();
  if ( started >= 0 )
  {
    if ( DbgkErrorPortStartTimeout == -1 )
    {
      Timeout = 0LL;
    }
    else
    {
      Timeout = &v37;
      v37.QuadPart = -10000LL * DbgkErrorPortStartTimeout;
    }
    v13 = KeWaitForSingleObject(*((PVOID *)ServerSiloGlobals + 120), Executive, 1, 0, Timeout);
    if ( v13 == STATUS_TIMEOUT || !*((_QWORD *)ServerSiloGlobals + 118) )
    {
      started = -1073740973;
    }
    else
    {
      if ( v13 != STATUS_ALERTED && v13 != STATUS_USER_APC )
      {
        --CurrentThread->KernelApcDisable;
        v15 = (unsigned __int64 *)(ServerSiloGlobals + 936);
        Object = 0LL;
        v17 = (AutoBoost *)KeAbPreAcquire((__int64)(ServerSiloGlobals + 936), 0LL, 0LL, v14);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)ServerSiloGlobals + 117, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(
            (unsigned __int64 *)ServerSiloGlobals + 117,
            0,
            v17,
            (struct _KLOCK_ENTRIES *)ServerSiloGlobals + 9);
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
        v18 = (void *)*((_QWORD *)ServerSiloGlobals + 119);
        if ( (void *)Process == v18 )
        {
          v19 = 0LL;
          started = -1073741420;
        }
        else
        {
          v19 = *((_QWORD *)ServerSiloGlobals + 118);
          if ( v19 )
          {
            started = 0;
            Object = v18;
            ObfReferenceObjectWithTag(v18, 'PgbD');
            _InterlockedIncrement((volatile signed __int32 *)v19);
          }
          else
          {
            started = -1073740973;
          }
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v15, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v15);
        }
        KeAbPostRelease((ULONG_PTR)v15);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        v20 = 0;
        if ( started < 0 )
        {
          goto LABEL_58;
        }
        v21 = v39;
        v22 = 8;
        *(_QWORD *)(a3 + 8) = 0LL;
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_QWORD *)(a3 + 24) = 0LL;
        *(_QWORD *)(a3 + 32) = 0LL;
        *(_DWORD *)(a3 + 4) = 8;
        *(_WORD *)(a3 + 4) = -32761;
        *(_DWORD *)a3 = 17826024;
        *(_DWORD *)(a3 + 40) = 7;
        *(_DWORD *)(a3 + 44) = -2147418111;
        KeCopyExceptionRecord((_OWORD *)(a3 + 48), v21);
        AllocatedAttributes = Buffer.AllocatedAttributes;
        v24 = v42;
        *(_OWORD *)(a3 + 208) = v41;
        *(_DWORD *)(a3 + 200) = AllocatedAttributes;
        v25 = v44[0];
        *(_DWORD *)(a3 + 204) = Buffer.ValidAttributes;
        v26 = v43;
        *(_QWORD *)(a3 + 224) = v24;
        v27 = *(_OWORD *)((char *)v44 + 12);
        *(_OWORD *)(a3 + 236) = v25;
        *(_DWORD *)(a3 + 232) = v26;
        *(_OWORD *)(a3 + 248) = v27;
        *(_DWORD *)(a3 + 264) = 0;
        if ( (*(_BYTE *)(Process + 1530) & 7) != 0 )
        {
          v28 = 1;
          *(_DWORD *)(a3 + 264) = 1;
          v22 = 9;
        }
        else
        {
          v28 = 0;
        }
        if ( (*(_BYTE *)(Process + 368) & 1) != 0 )
        {
          *(_DWORD *)(a3 + 264) = v22;
        }
        else
        {
          v22 = v28;
        }
        if ( *(_QWORD *)(Process + 784) )
        {
          v29 = *(_WORD *)(Process + 1772);
          if ( v29 == 332 || v29 == 452 )
          {
            v22 |= 2u;
            *(_DWORD *)(a3 + 264) = v22;
          }
        }
        if ( (a2 & 1) != 0 )
        {
          v20 = 1;
          *(_DWORD *)(a3 + 264) = v22 | 4;
        }
        v30 = PsTestProtectedProcessIncompatibility(1, (__int64)Object, Process) ? 1055744 : 0x1FFFFF;
        AlpcInitializeMessageAttribute(0x10000000u, &Buffer, 0xA0uLL, &RequiredBufferSize);
        Buffer.ValidAttributes = 0x10000000;
        MessageAttribute = AlpcGetMessageAttribute(&Buffer, 0x10000000u);
        MessageAttribute[5] = v30;
        *MessageAttribute = 0;
        MessageAttribute[4] = 4;
        *((_QWORD *)MessageAttribute + 1) = -2LL;
        RequiredBufferSize = 272LL;
        KeTestAlertThread(0);
        if ( (*(_DWORD *)(&v38[1].SwapListEntry + 1) & 1) == 0 )
        {
          v32 = ZwAlpcSendWaitReceivePort(
                  *(HANDLE *)(v19 + 8),
                  0x220000u,
                  (PPORT_MESSAGE)a3,
                  &Buffer,
                  (PPORT_MESSAGE)a3,
                  &RequiredBufferSize,
                  0LL,
                  0LL);
          started = v32;
          if ( v32 < 0 )
          {
            if ( v32 == STATUS_PORT_DISCONNECTED )
            {
              DbgkpRemoveErrorPort(v38, (ULONG_PTR)v15, v19);
            }
            goto LABEL_55;
          }
          if ( v32 != STATUS_ALERTED )
          {
            if ( _bittest16((const signed __int16 *)(a3 + 4), 0xDu) )
            {
              ZwAlpcSendWaitReceivePort(*(HANDLE *)(v19 + 8), 0x10000u, (PPORT_MESSAGE)a3, 0LL, 0LL, 0LL, 0LL, 0LL);
            }
            started = *(_DWORD *)(a3 + 44);
            if ( started >= 0 && !v20 && started == 65538 )
            {
              if ( v10 )
              {
                DbgkpResumeProcess((_QWORD *)Process);
                v10 = 0;
              }
              started = !DbgkForwardException(v39, 1, 1) ? 0xC0000144 : 0;
            }
            goto LABEL_55;
          }
        }
        started = -1073741749;
LABEL_55:
        ObfDereferenceObjectWithTag(Object, 'PgbD');
        DbgkpDereferenceErrorPort((HANDLE *)v19);
        goto LABEL_58;
      }
      started = -1073741749;
    }
  }
LABEL_58:
  if ( v10 )
  {
    DbgkpResumeProcess((_QWORD *)Process);
  }
  return (unsigned int)started;
}
