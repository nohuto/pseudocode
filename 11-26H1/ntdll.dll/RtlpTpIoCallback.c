/*
 * XREFs of RtlpTpIoCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlSetThreadSubProcessTag
 *     TppCompleteThreadData
 */

void __fastcall RtlpTpIoCallback(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  void *v4; // rcx
  _BYTE *v8; // rdi
  _BYTE *v9; // rcx
  void *SubProcessTag; // r8
  _DWORD *ThreadPoolData; // rdx
  __int64 v12; // rcx
  char v13; // r9
  __int64 v14; // r9
  __int64 v15; // r9
  _QWORD *v16; // r14
  volatile unsigned __int64 InterruptTimeBias; // r8
  __int64 v18; // rcx

  v4 = *(void **)(a2 + 152);
  if ( v4 )
  {
    RtlSetThreadSubProcessTag(v4);
  }
  NtCurrentTeb()->ActivityId = *(_GUID *)(a2 + 160);
  v8 = (_BYTE *)(&SharedUserData + 902);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v9 )
  {
    RtlpTpETWCallbackStart(*(_QWORD *)(a2 + 72), a2, *(_QWORD *)(a2 - 8), a3, *(_QWORD *)(a2 + 152));
  }
  SubProcessTag = NtCurrentTeb()->SubProcessTag;
  ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
  if ( ThreadPoolData )
  {
    v12 = *(_QWORD *)(a2 - 8);
    v13 = ThreadPoolData[3] - 1;
    ++*((_QWORD *)ThreadPoolData + 2);
    v14 = v13 & 1;
    ThreadPoolData[3] = v14;
    v15 = 8 * v14;
    v16 = &ThreadPoolData[v15 + 8];
    *(_QWORD *)&ThreadPoolData[v15 + 10] = a3;
    *v16 = v12;
    *(_QWORD *)&ThreadPoolData[v15 + 12] = SubProcessTag;
    InterruptTimeBias = SharedUserData.InterruptTimeBias;
    v18 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    while ( InterruptTimeBias != SharedUserData.InterruptTimeBias )
    {
      _mm_pause();
      InterruptTimeBias = SharedUserData.InterruptTimeBias;
      v18 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    *(_QWORD *)&ThreadPoolData[v15 + 14] = v18 - InterruptTimeBias;
  }
  else
  {
    v16 = 0LL;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a2 - 8))(*a4, *((_QWORD *)a4 + 1), a3);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  if ( *v8 )
  {
    RtlpTpETWCallbackStop(*(_QWORD *)(a2 + 72), a2, *(_QWORD *)(a2 - 8), a3, *(_QWORD *)(a2 + 152));
  }
  if ( *(_QWORD *)(a2 + 152) )
  {
    RtlSetThreadSubProcessTag(0LL);
    *(_QWORD *)(a2 + 152) = 0LL;
  }
  TppCompleteThreadData((__int64)v16);
}
