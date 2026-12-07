/*
 * XREFs of EtwpNotificationThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwDeliverDataBlock
 *     NtTraceControl
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     TpSetWaitEx
 */

void __fastcall EtwpNotificationThread(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  char v6; // bp
  _ETW_NOTIFICATION_HEADER *Heap_0; // rdi
  ULONG OutputBufferLength; // esi
  NTSTATUS v9; // ebx
  LARGE_INTEGER *v10; // r8
  ULONG ReturnLength; // [rsp+30h] [rbp-148h] BYREF
  __int64 v12; // [rsp+38h] [rbp-140h] BYREF
  _BYTE OutputBuffer[256]; // [rsp+40h] [rbp-138h] BYREF

  ReturnLength = 0;
  v12 = -600000000LL;
  v6 = 0;
  Heap_0 = (_ETW_NOTIFICATION_HEADER *)OutputBuffer;
  OutputBufferLength = 256;
  while ( 1 )
  {
    while ( 1 )
    {
      v9 = NtTraceControl(EtwReceiveNotification, 0LL, 0, Heap_0, OutputBufferLength, &ReturnLength);
      if ( v9 < 0 )
      {
        break;
      }
      EtwDeliverDataBlock(Heap_0);
      if ( v9 != STATUS_MORE_ENTRIES )
      {
        goto LABEL_4;
      }
    }
    if ( v9 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( Heap_0 != (_ETW_NOTIFICATION_HEADER *)OutputBuffer )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
    OutputBufferLength = ReturnLength;
    Heap_0 = (_ETW_NOTIFICATION_HEADER *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, ReturnLength);
    if ( !Heap_0 )
    {
      v6 = 1;
      break;
    }
  }
LABEL_4:
  v10 = (LARGE_INTEGER *)&v12;
  if ( !v6 )
  {
    v10 = 0LL;
  }
  TpSetWaitEx(Wait, Context, v10, 0LL);
  if ( Heap_0 != (_ETW_NOTIFICATION_HEADER *)OutputBuffer )
  {
    if ( Heap_0 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
  }
}
