/*
 * XREFs of RtlpTpWaitCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtSetInformationThread
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlpTpImpersonate
 *     RtlpTpWaitCheckReset
 *     TppCompleteThreadData
 *     TppStartThreadData
 */

void __fastcall RtlpTpWaitCallback(PTP_CALLBACK_INSTANCE Instance, __int64 Context, PTP_WAIT Wait, int WaitResult)
{
  struct _TEB *v6; // r14
  _BYTE *v7; // rdi
  _BYTE *v8; // rcx
  __int64 v9; // rdx
  __int64 v10[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 ThreadInformation; // [rsp+68h] [rbp+10h] BYREF
  int v12; // [rsp+78h] [rbp+20h]

  v12 = WaitResult;
  ThreadInformation = Context;
  v10[0] = 0LL;
  if ( (*(_DWORD *)(Context + 8) & 4) == 0 )
  {
    RtlpTpWaitCheckReset(Context, WaitResult);
  }
  if ( *(_QWORD *)Context )
  {
    RtlpTpImpersonate(*(_QWORD *)Context);
  }
  if ( (*(_DWORD *)(Context + 8) & 4) != 0 )
  {
    *(_DWORD *)(Context + 88) = NtCurrentTeb()->ClientId.UniqueThread;
  }
  v6 = NtCurrentTeb();
  v7 = (_BYTE *)(&SharedUserData + 902);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v8 )
  {
    RtlpTpETWCallbackStart(
      0LL,
      *(_QWORD *)(Context + 48),
      *(_QWORD *)(Context + 32),
      *(_QWORD *)(Context + 40),
      (__int64)v6->SubProcessTag);
  }
  TppStartThreadData(v10, *(_QWORD *)(Context + 32), *(_QWORD *)(Context + 40), (__int64)v6->SubProcessTag);
  LOBYTE(v9) = WaitResult == 258;
  (*(void (__fastcall **)(_QWORD, __int64))(Context + 32))(*(_QWORD *)(Context + 40), v9);
  if ( (*(_DWORD *)(Context + 8) & 4) != 0 )
  {
    *(_DWORD *)(Context + 88) = 0;
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    ThreadInformation = 0LL;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  }
  if ( (*(_DWORD *)(Context + 8) & 4) != 0 )
  {
    RtlpTpWaitCheckReset(Context, WaitResult);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  if ( *v7 )
  {
    RtlpTpETWCallbackStop(
      0LL,
      *(_QWORD *)(Context + 48),
      *(_QWORD *)(Context + 32),
      *(_QWORD *)(Context + 40),
      (__int64)v6->SubProcessTag);
  }
  TppCompleteThreadData(v10[0]);
}
