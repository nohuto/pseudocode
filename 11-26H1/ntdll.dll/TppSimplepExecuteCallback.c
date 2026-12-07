/*
 * XREFs of TppSimplepExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStop
 *     TppCompleteThreadData
 *     TppETWCallbackDequeue
 *     TppETWCallbackStart
 *     TppWorkCallbackPrologRelease
 */

void __fastcall TppSimplepExecuteCallback(PTP_CALLBACK_INSTANCE Instance, __int64 a2)
{
  _BYTE *v4; // rdi
  _BYTE *v5; // rdx
  _BYTE *v6; // rcx
  __int64 *v7; // rsi
  __int64 *v8; // r14
  _DWORD *ThreadPoolData; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r10
  _QWORD *v15; // r15

  v4 = (_BYTE *)(&SharedUserData + 902);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v5 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v5 )
  {
    TppETWCallbackDequeue(*(_QWORD *)(a2 - 56), a2, *(_QWORD *)(a2 - 120), *(_QWORD *)(a2 - 112), *(_QWORD *)(a2 - 96));
  }
  if ( (unsigned int)TppWorkCallbackPrologRelease(Instance, a2 - 200, 1) )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v6 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v6 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v6 )
    {
      TppETWCallbackStart(*(_QWORD *)(a2 - 56), a2, *(_QWORD *)(a2 - 120), *(_QWORD *)(a2 - 112), *(_QWORD *)(a2 - 96));
    }
    v7 = (__int64 *)(a2 - 120);
    v8 = (__int64 *)(a2 - 112);
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      v10 = *(_QWORD *)(a2 - 96);
      v11 = *(_QWORD *)(a2 - 112);
      v12 = ((unsigned __int8)ThreadPoolData[3] - 1) & 1;
      v13 = *(_QWORD *)(a2 - 120);
      ++*((_QWORD *)ThreadPoolData + 2);
      v14 = (unsigned int)v12;
      ThreadPoolData[3] = v12;
      v12 *= 32LL;
      v15 = (_QWORD *)((char *)ThreadPoolData + v12 + 32);
      *(_QWORD *)((char *)ThreadPoolData + v12 + 48) = v10;
      *v15 = v13;
      *(_QWORD *)((char *)ThreadPoolData + v12 + 40) = v11;
      *(_QWORD *)&ThreadPoolData[8 * v14 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                               - SharedUserData.InterruptTimeBias;
    }
    else
    {
      v15 = 0LL;
    }
    ((void (__fastcall *)(PTP_CALLBACK_INSTANCE, __int64))*v7)(Instance, *v8);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v4 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    if ( *v4 )
    {
      RtlpTpETWCallbackStop(*(_QWORD *)(a2 - 56), a2, *v7, *v8, *(_QWORD *)(a2 - 96));
    }
    TppCompleteThreadData((__int64)v15);
  }
}
