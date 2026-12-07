/*
 * XREFs of NtAlpcSendWaitReceivePort
 * Callers:
 *     DifNtAlpcSendWaitReceivePortWrapper
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveMessage
 *     AlpcpSendMessage
 *     AlpcpSignal
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcSendWaitReceivePort(
        HANDLE PortHandle,
        ULONG Flags,
        PPORT_MESSAGE SendMessageW,
        PALPC_MESSAGE_ATTRIBUTES SendMessageAttributes,
        PPORT_MESSAGE ReceiveMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES ReceiveMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r12
  NTSTATUS v13; // ebx
  struct _KLOCK_ENTRIES *v14; // r9
  char *v15; // rdi
  ULONG v16; // r14d
  signed __int32 v17; // ebp
  signed __int8 v18; // cf
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rcx
  _KEVENT *v23; // rcx
  PVOID Object; // [rsp+50h] [rbp-78h] BYREF
  __int128 v25; // [rsp+60h] [rbp-68h] BYREF
  __int128 v26; // [rsp+70h] [rbp-58h]
  __int128 v27; // [rsp+80h] [rbp-48h]
  __int128 v28[3]; // [rsp+90h] [rbp-38h] BYREF

  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v13 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v13 >= 0 )
  {
    v15 = (char *)Object;
    v16 = Flags & 0xFFFF0000;
    if ( (Flags & 0x40000) != 0 )
    {
      v17 = _InterlockedIncrement((volatile signed __int32 *)Object + 101);
      if ( *((_QWORD *)v15 + 51) )
      {
        v20 = (AutoBoost *)KeAbPreAcquire((__int64)(v15 + 352), 0LL, 0LL, v14);
        v18 = _interlockedbittestandset64((volatile signed __int32 *)v15 + 88, 0LL);
        v22 = v20;
        Object = v20;
        if ( v18 )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v15 + 44, v20, (struct _KTHREAD *)(v15 + 352));
          v22 = (AutoBoost *)Object;
        }
        if ( v22 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v22, v21);
          }
          else
          {
            *((_BYTE *)v22 + 10) = 1;
          }
        }
        v23 = (_KEVENT *)*((_QWORD *)v15 + 51);
        if ( v23 && v17 == v23[1].Header.LockNV )
        {
          KeSetEvent(v23, 0, 0);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 44, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v15 + 44);
        }
        KeAbPostRelease((ULONG_PTR)(v15 + 352));
      }
    }
    if ( (Flags & 0x20000) != 0 )
    {
      if ( SendMessageW && (Flags & 0x10000) == 0 && (Flags & 0x1000000) == 0 )
      {
        if ( ReceiveMessage )
        {
          v13 = AlpcpProcessSynchronousRequest(
                  v15,
                  v16,
                  (ULONG_PTR)SendMessageW,
                  (__int64)SendMessageAttributes,
                  (char *)ReceiveMessage,
                  BufferLength,
                  (unsigned __int64)ReceiveMessageAttributes,
                  Timeout,
                  PreviousMode);
        }
        else
        {
          v13 = STATUS_LPC_RECEIVE_BUFFER_EXPECTED;
        }
        goto LABEL_16;
      }
    }
    else
    {
      *(_QWORD *)&v25 = v15;
      LODWORD(v28[0]) = Flags & 0xFFFF0000;
      if ( !SendMessageW )
      {
LABEL_6:
        if ( ReceiveMessage )
        {
          v13 = AlpcpReceiveMessage(
                  (__int64)&v25,
                  (unsigned __int64)ReceiveMessage,
                  BufferLength,
                  (int *)ReceiveMessageAttributes,
                  (unsigned __int64)Timeout);
        }
        v18 = _bittestandreset((signed __int32 *)v28, 2u);
        if ( v18 )
        {
          AlpcpSignal((__int64)&v25, 0, (v28[0] & 0x400000) != 0, (__int64)v14);
          if ( (_QWORD)v27 )
          {
            ObfDereferenceObject((PVOID)v27);
          }
        }
        goto LABEL_16;
      }
      if ( (Flags & 0x1000000) == 0 )
      {
        v27 = 0uLL;
        LODWORD(v28[0]) = v16 | 4;
        *((_QWORD *)&v26 + 1) = 0LL;
        v13 = AlpcpSendMessage((__int64)&v25, SendMessageW, (__int64)SendMessageAttributes, PreviousMode);
        if ( v13 >= 0 )
        {
          goto LABEL_6;
        }
LABEL_16:
        ObfDereferenceObject(v15);
        goto LABEL_17;
      }
    }
    v13 = STATUS_INVALID_PARAMETER_2;
    goto LABEL_16;
  }
LABEL_17:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v13;
}
