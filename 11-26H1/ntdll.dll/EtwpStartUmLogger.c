/*
 * XREFs of EtwpStartUmLogger
 * Callers:
 *     EtwProcessPrivateLoggerRequest
 * Callees:
 *     __security_check_cookie
 *     EtwpAddLogHeaderToLogFile
 *     EtwpAllocateTraceBufferPool
 *     EtwpCreateEtwThread
 *     EtwpFreeLoggerContext
 *     EtwpGetNextAvailableLoggerId
 *     EtwpGetPrivateLoggerContextByName
 *     EtwpGetUmLoggerInfoFromContext
 *     EtwpInitializeCompression
 *     EtwpInitLoggerContext
 *     EtwpSendSessionNotification
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtQuerySystemInformation
 *     NtTraceControl
 *     RtlNtStatusToDosError
 */

ULONG __fastcall EtwpStartUmLogger(__int64 a1, _DWORD *a2, _DWORD *a3, __int64 a4)
{
  int v6; // edx
  __int64 v7; // rcx
  int v8; // eax
  ULONG result; // eax
  unsigned int v10; // edx
  unsigned int v11; // r15d
  _BYTE *v12; // r14
  unsigned int NumberOfProcessors; // r8d
  char *inited; // rdi
  int v15; // eax
  int v16; // eax
  NTSTATUS v17; // eax
  unsigned __int64 v18; // rax
  ULONG TraceBufferPool; // esi
  __int64 v20; // r14
  HANDLE EtwThread; // rax
  _DWORD *v22; // rcx
  void *v23; // rcx
  NTSTATUS v24; // eax
  unsigned __int16 InputBuffer; // [rsp+30h] [rbp-59h] BYREF
  int v26; // [rsp+38h] [rbp-51h] BYREF
  __int64 OutputBuffer; // [rsp+40h] [rbp-49h] BYREF
  ULONG ReturnLength; // [rsp+48h] [rbp-41h] BYREF
  _DWORD *v29; // [rsp+50h] [rbp-39h]
  char SystemInformation[8]; // [rsp+60h] [rbp-29h] BYREF
  int v31; // [rsp+68h] [rbp-21h]

  v29 = a3;
  OutputBuffer = 0LL;
  v26 = 0;
  InputBuffer = 0;
  memset_thunk_772440563353939046(SystemInformation, 0, 0x40uLL);
  if ( *(_DWORD *)a4 < 0xB0u )
  {
    return 87;
  }
  v6 = *(_DWORD *)(a4 + 64);
  v7 = *(unsigned __int16 *)(a4 + 146) + 176LL;
  *(_QWORD *)(a4 + 152) = a4 + 176;
  *(_QWORD *)(a4 + 136) = a4 + v7;
  if ( (v6 & 0x40B) != 0 )
  {
    if ( (unsigned int)__popcnt(v6 & 0x40B) == 1 )
    {
      goto LABEL_4;
    }
    return 87;
  }
  v6 |= 1u;
  *(_DWORD *)(a4 + 64) = v6;
LABEL_4:
  if ( (v6 & 0x2000000) != 0
    || (v6 & 0x400) != 0 && (*(_WORD *)(a4 + 128) || *(_DWORD *)(a4 + 68) || *(_DWORD *)(a4 + 76)) )
  {
    return 87;
  }
  v8 = *(_DWORD *)(a4 + 76);
  if ( v8 )
  {
    if ( *(_DWORD *)(a4 + 68) || v8 < 0 )
    {
      return 87;
    }
  }
  if ( (v6 & 2) != 0 && (v6 & 4) != 0
    || (v6 & 0xC000) == 0xC000
    || (v6 & 0x4000000) != 0 && ((v6 & 2) != 0 || (v6 & 4) != 0 || (v6 & 0x20) != 0 || (v6 & 0x400) != 0) )
  {
    return 87;
  }
  if ( !(unsigned int)EtwpGetPrivateLoggerContextByName((PCUNICODE_STRING)(a4 + 144), &OutputBuffer) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(16LL * *(unsigned int *)(OutputBuffer + 20) + EtwpLoggerArray + 8));
    return 183;
  }
  result = EtwpGetNextAvailableLoggerId(a4, (unsigned int *)&v26);
  if ( !result )
  {
    if ( (*(_DWORD *)(a4 + 64) & 0x10000) != 0 )
    {
      v10 = (*(unsigned __int16 *)(a4 + 146) + *(unsigned __int16 *)(a4 + 130) + 183) & 0xFFFFFFF8;
      v11 = *(_DWORD *)a4 - v10;
      v12 = (_BYTE *)(a4 + v10);
      NumberOfProcessors = -1;
    }
    else
    {
      v12 = 0LL;
      v11 = 0;
      if ( (*(_DWORD *)(a4 + 64) & 0x10000000) != 0 )
      {
        NumberOfProcessors = 1;
      }
      else
      {
        NumberOfProcessors = NtCurrentPeb()->NumberOfProcessors;
      }
    }
    inited = EtwpInitLoggerContext(a4, v26, NumberOfProcessors, (__int64)v12, v11);
    if ( !inited )
    {
      _InterlockedDecrement((volatile signed __int32 *)(16LL * (unsigned int)v26 + EtwpLoggerArray + 8));
      return 8;
    }
    v15 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
    if ( v15 < 0 )
    {
      return RtlNtStatusToDosError(v15);
    }
    *((_DWORD *)inited + 48) = ~(v31 - 1) & (v31 - 1 + *((_DWORD *)inited + 48));
    if ( (*((_DWORD *)inited + 77) & 0x4000000) != 0 )
    {
      v24 = EtwpInitializeCompression((__int64)inited);
      if ( v24 )
      {
        TraceBufferPool = RtlNtStatusToDosError(v24);
        if ( TraceBufferPool )
        {
          goto LABEL_45;
        }
      }
    }
    v16 = *((_DWORD *)inited + 77);
    if ( (v16 & 0x400) == 0 )
    {
      v17 = EtwpAddLogHeaderToLogFile((__int64)inited, v12, v11, (v16 & 4) != 0);
      if ( v17 )
      {
        TraceBufferPool = RtlNtStatusToDosError(v17);
        if ( TraceBufferPool )
        {
          goto LABEL_45;
        }
      }
    }
    v18 = *((unsigned int *)inited + 48) - 72LL;
    if ( v18 >= 0xFFFF )
    {
      LODWORD(v18) = 0xFFFF;
    }
    *((_DWORD *)inited + 49) = v18 & 0xFFFFFFF8;
    TraceBufferPool = EtwpAllocateTraceBufferPool((__int64)inited);
    if ( TraceBufferPool )
    {
      goto LABEL_45;
    }
    if ( (*((_DWORD *)inited + 77) & 0x20000) == 0 )
    {
      InputBuffer = *((_WORD *)inited + 10);
      OutputBuffer = 0LL;
      ReturnLength = TraceBufferPool;
      TraceBufferPool = NtTraceControl(
                          (ETWTRACECONTROLCODE)(TraceBufferPool + 39),
                          &InputBuffer,
                          2u,
                          &OutputBuffer,
                          8u,
                          &ReturnLength);
      if ( TraceBufferPool )
      {
        goto LABEL_45;
      }
      InputBuffer = WORD2(OutputBuffer);
      *((_QWORD *)inited + 68) = (unsigned int)OutputBuffer;
    }
    v20 = 16LL * (unsigned int)v26;
    _InterlockedIncrement((volatile signed __int32 *)(v20 + EtwpLoggerArray + 8));
    if ( (*((_DWORD *)inited + 77) & 0x400) == 0 )
    {
      EtwThread = EtwpCreateEtwThread((NTSTATUS (__cdecl *)(PVOID))EtwpLogger, inited);
      if ( !EtwThread )
      {
        TraceBufferPool = NtCurrentTeb()->LastErrorValue;
        goto LABEL_34;
      }
      *((_QWORD *)inited + 4) = EtwThread;
    }
    EtwpGetUmLoggerInfoFromContext(a4, (__int64)inited, &InputBuffer);
    _InterlockedExchange64((volatile __int64 *)(v20 + EtwpLoggerArray), (__int64)inited);
    EtwpSendSessionNotification(inited, 5LL);
LABEL_34:
    _InterlockedDecrement((volatile signed __int32 *)(v20 + EtwpLoggerArray + 8));
    if ( !TraceBufferPool )
    {
      v22 = v29;
      *a2 = *(_DWORD *)a4;
      *v22 = *(_DWORD *)a4;
      return TraceBufferPool;
    }
LABEL_45:
    v23 = (void *)*((_QWORD *)inited + 16);
    if ( v23 )
    {
      NtClose(v23);
      *((_QWORD *)inited + 16) = 0LL;
    }
    EtwpFreeLoggerContext((unsigned int *)inited);
    return TraceBufferPool;
  }
  return result;
}
