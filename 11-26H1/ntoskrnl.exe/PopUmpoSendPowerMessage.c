/*
 * XREFs of PopUmpoSendPowerMessage
 * Callers:
 *     PopAdaptiveStandbyQueryReserveConfiguration
 *     PopMonitorProcessBrightnessAction
 *     PopPowerRequestDelete
 *     PopUmpoQuerySmartSuspendPrediction
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 *     PopUmpoSendLegacyEvent
 *     PopUmpoSendPowerRequestAction
 *     PopUmpoSendPowerRequestCreate
 *     PopUmpoSendPowerRequestOverrideCleanup
 *     PopUmpoSendPowerRequestOverrideQuery
 *     PopUmpoSendUserPresencePredictionAction
 * Callees:
 *     __security_check_cookie
 *     AlpcGetMessageAttribute
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     PoDelistPowerStateTransitionBlocker
 *     PopAcquireUmpoPushLock
 *     PopPushPowerStateTransitionRecord
 *     PopReleaseUmpoPushLock
 *     PopUmpoProcessMessage
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall PopUmpoSendPowerMessage(int *Src, size_t Size, char a3, __int64 a4)
{
  _PORT_MESSAGE *ReceiveMessage; // rdi
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebx
  PVOID v12; // rcx
  int v13; // eax
  int v14; // esi
  _ALPC_CONTEXT_ATTR *MessageAttribute; // rax
  ULONG_PTR BufferLength[2]; // [rsp+40h] [rbp-E8h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+50h] [rbp-D8h] BYREF

  BufferLength[0] = 0LL;
  ReceiveMessage = (_PORT_MESSAGE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'opmU');
  if ( !ReceiveMessage )
  {
    return (unsigned int)-1073741670;
  }
  PopAcquireUmpoPushLock(0);
  if ( PopAlpcClientPort )
  {
    if ( Size > 0xFD8 )
    {
      v10 = STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      memset_0(&ReceiveMessage->u2, 0, 0xFFCuLL);
      ReceiveMessage->u1.s1.DataLength = Size;
      ReceiveMessage->u1.s1.TotalLength = Size + 40;
      memmove(&ReceiveMessage[1], Src, Size);
      if ( a3 )
      {
        _InterlockedIncrement(&PopUmpoSyncEventInProgress);
        if ( PopUmpoSyncEventInProgress > 0 )
        {
          v12 = PopConnectedUmpoProcess;
        }
        else
        {
          v12 = 0LL;
        }
        v13 = *Src;
        if ( *Src == 13 || (v14 = -1073741823, v13 == 7) )
        {
          v14 = PopPushPowerStateTransitionRecord(v12, KeGetCurrentThread());
        }
        memset_0(&Buffer, 0, 0xA0uLL);
        BufferLength[0] = 4096LL;
        v10 = ZwAlpcSendWaitReceivePort(
                PopAlpcClientPort,
                0x20000u,
                ReceiveMessage,
                0LL,
                ReceiveMessage,
                BufferLength,
                &Buffer,
                0LL);
        if ( v14 >= 0 )
        {
          PoDelistPowerStateTransitionBlocker();
        }
        _InterlockedDecrement(&PopUmpoSyncEventInProgress);
        if ( v10 < 0 )
        {
          goto LABEL_7;
        }
        MessageAttribute = (_ALPC_CONTEXT_ATTR *)AlpcGetMessageAttribute(&Buffer, 0x20000000u);
        v9 = PopUmpoProcessMessage(ReceiveMessage, MessageAttribute, a4);
      }
      else
      {
        v9 = ZwAlpcSendWaitReceivePort(PopAlpcClientPort, 0x10000u, ReceiveMessage, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      v10 = v9;
    }
  }
  else
  {
    v10 = STATUS_INVALID_PORT_HANDLE;
  }
LABEL_7:
  PopReleaseUmpoPushLock();
  ExFreePoolWithTag(ReceiveMessage, 0);
  return (unsigned int)v10;
}
