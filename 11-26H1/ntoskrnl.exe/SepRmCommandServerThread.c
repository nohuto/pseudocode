/*
 * XREFs of SepRmCommandServerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     HalSystemVectorDispatchEntry
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     memset_0
 *     NtAlpcCancelMessage
 *     ObfDereferenceObjectWithTag
 *     PopRequestShutdownWait
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 *     PsReferenceSiloContext
 *     SepAdtInitLsaDeadEventForNonPagedList
 *     SepAuditFailed
 *     SepRmCleanupRmLsaState
 *     SepRmLsaConnectRequest
 *     ZwAlpcSendWaitReceivePort
 *     ZwClose
 */

void __fastcall SepRmCommandServerThread(PVOID StartContext)
{
  signed int v1; // ebx
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _PORT_MESSAGE *v7; // rsi
  _EJOB *v8; // rdi
  _EJOB *v9; // rbx
  BOOLEAN IsHostSilo; // r14
  void *ServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rax
  bool v13; // bl
  char inited; // al
  struct _KTHREAD *v15; // rcx
  char v16; // r15
  bool v17; // r12
  ULONG_PTR BufferLength; // [rsp+40h] [rbp-C0h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES ReceiveMessageAttributes[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  _KEVENT Event; // [rsp+70h] [rbp-90h] BYREF
  _KEVENT Object; // [rsp+88h] [rbp-78h] BYREF
  _KEVENT v24; // [rsp+A0h] [rbp-60h] BYREF
  _PORT_MESSAGE ConnectionRequest; // [rsp+C0h] [rbp-40h] BYREF
  int v26; // [rsp+E8h] [rbp-18h]
  int v27; // [rsp+2C0h] [rbp+1C0h] BYREF
  $F85E6EC5A04FC4C374CA1746433D0574 v28; // [rsp+2C8h] [rbp+1C8h]
  unsigned int MessageId; // [rsp+2D8h] [rbp+1D8h]

  memset_0(&ConnectionRequest, 0, 0x200uLL);
  memset_0(&v27, 0, 0x200uLL);
  *(_OWORD *)&ReceiveMessageAttributes[0].AllocatedAttributes = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  SepRmLsaCallProcess = KeGetCurrentThread()->ApcState.Process;
  PsReferenceSiloContext(SepRmLsaCallProcess);
  v1 = PopRequestShutdownWait(KeGetCurrentThread());
  if ( v1 >= 0 )
  {
    v7 = 0LL;
    while ( 1 )
    {
      do
      {
        v21 = 0LL;
        BufferLength = 512LL;
        *(_OWORD *)&ReceiveMessageAttributes[0].AllocatedAttributes = 0LL;
        v20 = 0LL;
        ReceiveMessageAttributes[0].AllocatedAttributes = 0x20000000;
        v2 = ZwAlpcSendWaitReceivePort(
               Handle,
               v7 != 0LL ? 0x10000 : 0,
               v7,
               0LL,
               &ConnectionRequest,
               &BufferLength,
               ReceiveMessageAttributes,
               0LL);
        v7 = 0LL;
      }
      while ( v2 < 0 );
      v8 = (_EJOB *)ReceiveMessageAttributes[1];
      if ( *(_QWORD *)&ReceiveMessageAttributes[1] == -8LL )
      {
        v8 = (_EJOB *)HalSystemVectorDispatchEntry(v4, v3, v5, v6);
      }
      switch ( LOBYTE(ConnectionRequest.u2.ZeroInit) )
      {
        case 1u:
          if ( (unsigned int)(v26 - 1) > 0xB )
          {
LABEL_18:
            NtAlpcCancelMessage(Handle, 0, (PALPC_CONTEXT_ATTR)&ReceiveMessageAttributes[1]);
          }
          else
          {
            memset_0(&v27, 0, 0x200uLL);
            v27 = 33554904;
            v28 = ConnectionRequest.8;
            MessageId = ConnectionRequest.MessageId;
            v9 = PsAttachSiloToCurrentThread(v8);
            guard_dispatch_icall_no_overrides((__int64)&ConnectionRequest, &v27);
            PsDetachSiloFromCurrentThread(v9);
            v7 = (_PORT_MESSAGE *)&v27;
          }
          break;
        case 5u:
          IsHostSilo = PsIsHostSilo(v8);
          if ( IsHostSilo )
          {
            SepRmAuditingEnabled = 0;
            memset(&Event, 0, sizeof(Event));
            memset(&v24, 0, sizeof(v24));
            memset(&Object, 0, sizeof(Object));
            KeInitializeEvent(&Event, NotificationEvent, 0);
            KeInitializeEvent(&v24, NotificationEvent, 0);
            KeInitializeEvent(&Object, NotificationEvent, 0);
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&stru_140E682C0, 1u);
            qword_140E68360 = (__int64)&Event;
            v13 = SepLsaAuditQueueInfo != (_QWORD)&SepLsaAuditQueueInfo;
            ExReleaseResourceLite(&stru_140E682C0);
            KeLeaveCriticalRegion();
            inited = SepAdtInitLsaDeadEventForNonPagedList((__int64)&Object);
            v15 = KeGetCurrentThread();
            v16 = inited;
            --v15->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&stru_140E680C0, 1u);
            qword_140E68160 = (__int64)&v24;
            v17 = SepLsaDeletedLogonQueueInfo != (_QWORD)&SepLsaDeletedLogonQueueInfo;
            ExReleaseResourceLite(&stru_140E680C0);
            KeLeaveCriticalRegion();
            if ( v13 )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            }
            if ( v16 )
            {
              KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
            }
            if ( v17 )
            {
              KeWaitForSingleObject(&v24, Executive, 0, 0, 0LL);
            }
            ZwClose(Handle);
            Handle = 0LL;
          }
          ServerSiloGlobals = PsGetServerSiloGlobals((__int64)v8);
          SepRmCleanupRmLsaState((__int64)ServerSiloGlobals + 784);
          if ( IsHostSilo )
          {
            return;
          }
          ObfDereferenceObjectWithTag(v8, 'tSeS');
          break;
        case 0xAu:
          SepRmLsaConnectRequest(&ConnectionRequest);
          break;
        default:
          if ( (ConnectionRequest.u2.s2.Type & 0x2000) != 0 )
          {
            goto LABEL_18;
          }
          break;
      }
    }
  }
  ZwClose(Handle);
  Handle = 0LL;
  SepAuditFailed(v1);
}
