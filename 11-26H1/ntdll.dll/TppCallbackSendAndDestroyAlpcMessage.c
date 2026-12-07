/*
 * XREFs of TppCallbackSendAndDestroyAlpcMessage
 * Callers:
 *     TpCallbackSendPendingAlpcMessage
 *     TppCallbackPerformDeferredWork
 *     TppWorkerThread
 * Callees:
 *     RtlFreeHeap_0
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall TppCallbackSendAndDestroyAlpcMessage(__int64 a1)
{
  unsigned __int32 v2; // ebx

  v2 = ZwAlpcSendWaitReceivePort(
         *(HANDLE *)(a1 + 216),
         *(_DWORD *)(a1 + 224),
         *(PPORT_MESSAGE *)(a1 + 208),
         0LL,
         0LL,
         0LL,
         0LL,
         0LL);
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 208));
  return v2;
}
