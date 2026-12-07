/*
 * XREFs of PopUmpoProcessMessages
 * Callers:
 *     PopUmpoInitializeChannel
 *     PopUmpoMessageCallback
 * Callees:
 *     __security_check_cookie
 *     AlpcGetMessageAttribute
 *     AlpcInitializeMessageAttribute
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PopDiagTraceUmpoAlpcProcessingError
 *     PopUmpoProcessMessage
 *     ZwAlpcSendWaitReceivePort
 */

void PopUmpoProcessMessages()
{
  _PORT_MESSAGE *ReceiveMessage; // rdi
  _ALPC_CONTEXT_ATTR *MessageAttribute; // rax
  NTSTATUS v2; // ebx
  ULONG_PTR BufferLength; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR RequiredBufferSize[2]; // [rsp+50h] [rbp-B0h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+60h] [rbp-A0h] BYREF

  BufferLength = 0LL;
  Timeout.QuadPart = 0LL;
  ReceiveMessage = (_PORT_MESSAGE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'opmU');
  if ( !ReceiveMessage )
  {
    v2 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_8:
    PopDiagTraceUmpoAlpcProcessingError((unsigned int)v2);
    return;
  }
  memset_0(&Buffer, 0, 0xA0uLL);
  while ( 1 )
  {
    AlpcInitializeMessageAttribute(0x20000000u, &Buffer, 0xA0uLL, RequiredBufferSize);
    BufferLength = 4096LL;
    v2 = ZwAlpcSendWaitReceivePort(PopAlpcServerPort, 0, 0LL, 0LL, ReceiveMessage, &BufferLength, &Buffer, &Timeout);
    if ( v2 )
    {
      break;
    }
    MessageAttribute = (_ALPC_CONTEXT_ATTR *)AlpcGetMessageAttribute(&Buffer, 0x20000000u);
    PopUmpoProcessMessage(ReceiveMessage, MessageAttribute, 0LL);
  }
  ExFreePoolWithTag(ReceiveMessage, 0);
  if ( v2 < 0 )
  {
    goto LABEL_8;
  }
}
