/*
 * XREFs of RtlpTpTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtSetInformationThread
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlpTpImpersonate
 *     TppCompleteThreadData
 */

void __fastcall RtlpTpTimerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  __int64 v4; // rcx
  struct _TEB *v5; // r14
  volatile unsigned __int64 InterruptTimeBias; // rdx
  _BYTE *v7; // rdi
  _BYTE *v8; // rcx
  _QWORD *ThreadPoolData; // r9
  void *SubProcessTag; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r10
  _QWORD *v15; // rsi
  __int64 ThreadInformation; // [rsp+68h] [rbp+10h] BYREF

  if ( *((_BYTE *)Context + 88) || !_InterlockedExchange((volatile __int32 *)Context + 23, 1) )
  {
    v4 = *((_QWORD *)Context + 2);
    if ( v4 )
    {
      RtlpTpImpersonate(v4);
    }
    v5 = NtCurrentTeb();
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
        *((_QWORD *)Context + 8),
        *((_QWORD *)Context + 4),
        *((_QWORD *)Context + 5),
        (__int64)v5->SubProcessTag);
    }
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      SubProcessTag = v5->SubProcessTag;
      v11 = *((_QWORD *)Context + 5);
      v12 = *((_QWORD *)Context + 4);
      ++ThreadPoolData[2];
      v13 = ((unsigned __int8)*((_DWORD *)ThreadPoolData + 3) - 1) & 1;
      v14 = v13;
      *((_DWORD *)ThreadPoolData + 3) = v13;
      v13 *= 32LL;
      v15 = (_QWORD *)((char *)ThreadPoolData + v13 + 32);
      *v15 = v12;
      *(_QWORD *)((char *)ThreadPoolData + v13 + 40) = v11;
      *(_QWORD *)((char *)ThreadPoolData + v13 + 48) = SubProcessTag;
      InterruptTimeBias = SharedUserData.InterruptTimeBias;
      ThreadPoolData[4 * v14 + 7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    else
    {
      v15 = 0LL;
    }
    LOBYTE(InterruptTimeBias) = 1;
    (*((void (__fastcall **)(_QWORD, volatile unsigned __int64))Context + 4))(
      *((_QWORD *)Context + 5),
      InterruptTimeBias);
    if ( NtCurrentTeb()->IsImpersonating )
    {
      ThreadInformation = 0LL;
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    if ( *v7 )
    {
      RtlpTpETWCallbackStop(
        0LL,
        *((_QWORD *)Context + 8),
        *((_QWORD *)Context + 4),
        *((_QWORD *)Context + 5),
        (__int64)v5->SubProcessTag);
    }
    TppCompleteThreadData((__int64)v15);
  }
}
