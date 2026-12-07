/*
 * XREFs of EtwpRegisterProvider
 * Callers:
 *     EtwNotificationRegister
 * Callees:
 *     __security_check_cookie
 *     EtwpRegisterTpNotificationOnce
 *     EtwpUpdateEnableInfoAndCallback
 *     memcmp
 *     memset$thunk$772440563353939046
 *     NtTraceControl
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlNtStatusToDosError
 *     RtlpRunOnceWaitForInit
 *     RtlReportCriticalFailure
 *     RtlRunOnceComplete
 *     ZwAlertThreadByThreadId
 */

ULONG __fastcall EtwpRegisterProvider(__int64 a1, __int64 a2, int a3)
{
  signed __int64 Value; // rax
  signed __int64 v7; // rcx
  signed __int64 v8; // rcx
  NTSTATUS v9; // esi
  char v10; // r14
  _QWORD *v11; // rbx
  ULONG OutputBufferLength; // ecx
  __int128 v13; // xmm0
  NTSTATUS v14; // eax
  ULONG v15; // r15d
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  _QWORD *Heap_0; // rax
  unsigned __int64 v21; // rbx
  void *v22; // rcx
  char v23[4]; // [rsp+30h] [rbp-C8h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-C4h] BYREF
  _BYTE InputBuffer[160]; // [rsp+38h] [rbp-C0h] BYREF

  ReturnLength = 0;
  memset_thunk_772440563353939046(InputBuffer, 0, 0xA0uLL);
  if ( byte_1801C8928 )
  {
    goto LABEL_11;
  }
  Value = EtwpRegisterTpInitOnce.Value;
  v23[0] = 0;
  if ( ((__int64)EtwpRegisterTpInitOnce.Ptr & 3) == 2 )
  {
    goto LABEL_11;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v7 = Value & 3;
      if ( (Value & 3) != 0 )
      {
        break;
      }
      v8 = Value;
      Value = _InterlockedCompareExchange64((volatile signed __int64 *)&EtwpRegisterTpInitOnce, 1LL, Value);
      if ( Value == v8 )
      {
        if ( (unsigned int)EtwpRegisterTpNotificationOnce((__int64)&EtwpRegisterTpInitOnce) )
        {
          v9 = RtlRunOnceComplete(&EtwpRegisterTpInitOnce, 0, 0LL);
          if ( v9 >= 0 )
          {
            goto LABEL_11;
          }
          v23[0] = 1;
LABEL_10:
          RtlReportCriticalFailure(v9, (unsigned __int64)v23, 1);
          return RtlNtStatusToDosError(v9);
        }
        _m_prefetchw(&EtwpRegisterTpInitOnce);
        v17 = (__int64)EtwpRegisterTpInitOnce.Ptr & 3;
        if ( v17 == 1 )
        {
          v18 = _InterlockedExchange64((volatile __int64 *)&EtwpRegisterTpInitOnce, 0LL);
          if ( (v18 & 3) == 1 )
          {
            v9 = STATUS_UNSUCCESSFUL;
            v19 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v19 )
            {
              do
              {
                v21 = *(_QWORD *)v19;
                v22 = *(void **)(v19 + 24);
                _interlockedbittestandset((volatile signed __int32 *)(v19 + 36), 2u);
                ZwAlertThreadByThreadId(v22);
                v19 = v21;
              }
              while ( v21 );
            }
            return RtlNtStatusToDosError(v9);
          }
          v9 = STATUS_INVALID_OWNER;
        }
        else if ( v17 == 3 )
        {
          v9 = STATUS_INVALID_PARAMETER_2;
        }
        else
        {
          v9 = STATUS_UNSUCCESSFUL;
        }
        v23[0] = 2;
        goto LABEL_10;
      }
    }
    if ( v7 != 1 )
    {
      break;
    }
    Value = RtlpRunOnceWaitForInit(Value, (volatile signed __int64 *)&EtwpRegisterTpInitOnce);
  }
  if ( v7 == 3 )
  {
    v23[0] = 0;
    v9 = STATUS_INVALID_PARAMETER_2;
    goto LABEL_10;
  }
LABEL_11:
  v10 = 0;
  v11 = InputBuffer;
  OutputBufferLength = 160;
  while ( 1 )
  {
    v13 = *(_OWORD *)(a1 + 32);
    *((_DWORD *)v11 + 4) = a3;
    *(_OWORD *)v11 = v13;
    *((_DWORD *)v11 + 5) = *(unsigned __int16 *)(a1 + 84);
    v11[4] = a2;
    v14 = NtTraceControl(EtwRegisterGuidsCode, v11, 0xA0u, v11, OutputBufferLength, &ReturnLength);
    if ( v14 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( v10 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
    }
    v10 = 1;
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, ReturnLength);
    OutputBufferLength = ReturnLength;
    v11 = Heap_0;
    if ( !Heap_0 )
    {
      v14 = STATUS_NO_MEMORY;
      goto LABEL_32;
    }
  }
  if ( !v14 )
  {
    v15 = 0;
    goto LABEL_15;
  }
LABEL_32:
  v15 = RtlNtStatusToDosError(v14);
  if ( v15 )
  {
    goto LABEL_19;
  }
LABEL_15:
  *(_QWORD *)(a1 + 88) = v11[3];
  if ( (unsigned int)(a3 - 2) <= 1 )
  {
    EtwpUpdateEnableInfoAndCallback(a1, (__int64)(v11 + 5));
  }
  if ( !memcmp((const void *)(a1 + 32), &PrivateLoggerNotificationGuid, 0x10uLL) )
  {
    PrivateLoggerNotificationEntry = a1;
  }
LABEL_19:
  if ( v10 )
  {
    if ( v11 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
    }
  }
  return v15;
}
