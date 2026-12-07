/*
 * XREFs of PtiFromThreadId
 * Callers:
 *     GetKeyboardDelegationTargetQ
 *     NtMITPostThreadEventMessage
 *     NtMITSetLastInputRecipient
 * Callees:
 *     <none>
 */

__int64 __fastcall PtiFromThreadId(int a1)
{
  HANDLE v1; // rsi
  __int64 v2; // rdx
  __int64 v3; // rcx
  NTSTATUS v4; // edi
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 v7; // rbx
  __int64 *ThreadWin32Thread; // rax
  PETHREAD Thread; // [rsp+48h] [rbp+10h] BYREF

  Thread = 0LL;
  v1 = (HANDLE)a1;
  v4 = PsLookupThreadByThreadId((HANDLE)a1, &Thread);
  if ( v4 >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v3, v2);
    ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
    if ( (unsigned int)PsGetThreadSessionId((__int64)Thread) != ProcessSessionId )
    {
      ObfDereferenceObject(Thread);
      return 0LL;
    }
  }
  if ( v4 < 0 )
  {
    return 0LL;
  }
  v7 = 0LL;
  if ( !PsIsThreadTerminating(Thread) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)Thread);
    if ( ThreadWin32Thread )
    {
      v7 = *ThreadWin32Thread;
    }
    if ( v7 )
    {
      if ( PsGetThreadId(*(PETHREAD *)v7) == v1
        && (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 0x1000000) != 0 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 1) != 0 )
        {
          v7 = 0LL;
        }
      }
      else
      {
        v7 = 0LL;
      }
    }
  }
  ObfDereferenceObject(Thread);
  return v7;
}
