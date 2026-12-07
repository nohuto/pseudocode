/*
 * XREFs of SshpAlpcMessageCallback
 * Callers:
 *     SshpAlpcInitialize
 * Callees:
 *     AlpcGetMessageAttribute
 *     AlpcInitializeMessageAttribute
 *     CmpFreeTransientPoolWithTag
 *     ExAllocatePool2
 *     memset_0
 *     SshpAlpcProcessAlpcMessage
 *     ZwAlpcSendWaitReceivePort
 */

void __fastcall SshpAlpcMessageCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  _ALPC_MESSAGE_ATTRIBUTES *ReceiveMessageAttributes; // rbx
  _PORT_MESSAGE *ReceiveMessage; // rdi
  _ALPC_CONTEXT_ATTR *MessageAttribute; // rax
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  ULONG_PTR BufferLength; // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR RequiredBufferSize; // [rsp+48h] [rbp-8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp+38h] BYREF

  BufferLength = 0LL;
  Timeout.QuadPart = 0LL;
  ReceiveMessageAttributes = (_ALPC_MESSAGE_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, 0xA0uLL, 'phss');
  if ( ReceiveMessageAttributes )
  {
    ReceiveMessage = (_PORT_MESSAGE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'phss');
    if ( ReceiveMessage )
    {
      memset_0(ReceiveMessageAttributes, 0, 0xA0uLL);
      memset_0(ReceiveMessage, 0, 0x40uLL);
      while ( 1 )
      {
        AlpcInitializeMessageAttribute(0x20000000u, ReceiveMessageAttributes, 0xA0uLL, &RequiredBufferSize);
        BufferLength = 64LL;
        Timeout.QuadPart = 0LL;
        if ( ZwAlpcSendWaitReceivePort(
               SshpAlpcContext,
               0,
               0LL,
               0LL,
               ReceiveMessage,
               &BufferLength,
               ReceiveMessageAttributes,
               &Timeout) )
        {
          break;
        }
        MessageAttribute = (_ALPC_CONTEXT_ATTR *)AlpcGetMessageAttribute(ReceiveMessageAttributes, 0x20000000u);
        SshpAlpcProcessAlpcMessage(ReceiveMessage, MessageAttribute, v6, v7);
      }
      CmpFreeTransientPoolWithTag(ReceiveMessage, 0x70687373u);
    }
    CmpFreeTransientPoolWithTag(ReceiveMessageAttributes, 0x70687373u);
  }
}
