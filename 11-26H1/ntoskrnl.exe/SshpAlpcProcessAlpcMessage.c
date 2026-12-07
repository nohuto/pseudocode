/*
 * XREFs of SshpAlpcProcessAlpcMessage
 * Callers:
 *     SshpAlpcMessageCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     memset_0
 *     SshpSessionManagerOpenControlTrace
 *     SSHSupportReleasePushLockExclusive
 *     ZwAlpcAcceptConnectPort
 *     ZwAlpcCancelMessage
 *     ZwAlpcSendWaitReceivePort
 *     ZwClose
 */

NTSTATUS __fastcall SshpAlpcProcessAlpcMessage(
        PPORT_MESSAGE SendMessageW,
        PALPC_CONTEXT_ATTR MessageContext,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int16 Type; // dx
  struct _KLOCK_ENTRIES *v7; // r9
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // r14
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rsi
  HANDLE v15; // rbx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+80h] [rbp-29h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  Type = SendMessageW->u2.s2.Type;
  *(&ObjectAttributes.Attributes + 1) = 0;
  switch ( (unsigned __int8)Type )
  {
    case 1u:
LABEL_25:
      if ( SendMessageW[1].u1.Length == 1 )
      {
        LODWORD(SendMessageW[1].DoNotUseThisField) = SshpSessionManagerOpenControlTrace(SendMessageW[1].ClientId.UniqueProcess);
        ZwAlpcSendWaitReceivePort(PortHandle, 0x10000u, SendMessageW, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      return 0;
    case 2u:
    case 3u:
      if ( (Type & 0x2000) != 0 )
      {
        return ZwAlpcCancelMessage(SshpAlpcContext, 0, MessageContext);
      }
      goto LABEL_25;
    case 5u:
    case 6u:
      v12 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140F0B648, 0LL, 0LL, a4);
      v10 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140F0B648, 0LL);
      v14 = v12;
      if ( v10 )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140F0B648, v12, (struct _KTHREAD *)&stru_140F0B648);
      }
      if ( v14 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v14, v13);
        }
        else
        {
          *((_BYTE *)v14 + 10) = 1;
        }
      }
      v15 = PortHandle;
      PortHandle = 0LL;
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140F0B648);
      ZwClose(v15);
      break;
    case 0xAu:
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      memset_0(&PortAttributes, 0, sizeof(PortAttributes));
      PortAttributes.MaxMessageLength = 64LL;
      v8 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140F0B648, 0LL, 0LL, v7);
      v10 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140F0B648, 0LL);
      v11 = v8;
      if ( v10 )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140F0B648, v8, (struct _KTHREAD *)&stru_140F0B648);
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
      if ( ZwAlpcAcceptConnectPort(
             &PortHandle,
             SshpAlpcContext,
             0,
             &ObjectAttributes,
             &PortAttributes,
             0LL,
             SendMessageW,
             0LL,
             PortHandle == 0LL) < 0 )
      {
        ZwAlpcAcceptConnectPort(
          &PortHandle,
          SshpAlpcContext,
          0,
          &ObjectAttributes,
          &PortAttributes,
          0LL,
          SendMessageW,
          0LL,
          0);
      }
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140F0B648);
      break;
  }
  return 0;
}
