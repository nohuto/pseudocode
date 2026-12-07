/*
 * XREFs of AlpcpSignal
 * Callers:
 *     NtAlpcSendWaitReceivePort
 *     NtReplyWaitReceivePortEx
 * Callees:
 *     AlpcpQueueIoCompletionPort
 *     AlpcpReleaseDirectAttribute
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 */

void __fastcall AlpcpSignal(__int64 a1, char a2, unsigned __int8 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx

  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 )
  {
    if ( *(_BYTE *)(a1 + 56) )
    {
      AlpcpQueueIoCompletionPort(v5, *(_BYTE *)(a1 + 57), 1, a2, a3);
    }
    else
    {
      KeReleaseSemaphore(*(PRKSEMAPHORE *)(v5 + 248), 1, 1, a2);
    }
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 )
    {
      v8 = v6 + 1304;
      if ( a2 )
      {
        KeReleaseSemaphoreEx(v8, 1, 1, a4, a3 != 0 ? 1 : 5, 0LL);
      }
      else
      {
        KeReleaseSemaphoreEx(v8, 1, 1, a4, 2, 0LL);
      }
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 40);
      if ( (v7 & 1) != 0 )
      {
        if ( v7 >= 4 )
        {
          KeSetEvent((PRKEVENT)(v7 & 0xFFFFFFFFFFFFFFFCuLL), 0, a2);
          AlpcpReleaseDirectAttribute(*(_QWORD *)(a1 + 40));
        }
        *(_QWORD *)(a1 + 40) = 0LL;
      }
    }
  }
}
