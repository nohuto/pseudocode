/*
 * XREFs of RtlReportExceptionEx
 * Callers:
 *     WerReportExceptionWorker
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtUnmapViewOfSection
 *     ReportExceptionInternal
 *     RtlReportException
 *     WerpBreakIntoDebuggerIfPresent
 *     WerpCreateCompletionEvent
 *     WerpCreateCrashDataSection
 *     WerpProcessId
 *     WerpSetProcessFaultInformation
 *     WerpThreadId
 *     WerpWaitForCrashReporting
 *     ZwDuplicateObject
 *     ZwTerminateProcess
 */

NTSTATUS RtlReportExceptionEx(
        PEXCEPTION_RECORD ExceptionRecord,
        PCONTEXT ContextRecord,
        ULONG Flags,
        PLARGE_INTEGER Timeout)
{
  char *v8; // rsi
  int v9; // ebx
  int v10; // eax
  NTSTATUS v12; // ebx
  int v13; // ebx
  _OWORD *v14; // rcx
  __int64 v15; // rax
  HANDLE v16; // [rsp+40h] [rbp-98h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-90h] BYREF
  HANDLE v18; // [rsp+50h] [rbp-88h] BYREF
  HANDLE TargetHandle; // [rsp+58h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-78h] BYREF
  HANDLE v21; // [rsp+68h] [rbp-70h] BYREF
  int v22; // [rsp+70h] [rbp-68h]
  int v23; // [rsp+74h] [rbp-64h]
  ULONG v24; // [rsp+78h] [rbp-60h]
  __int128 v25; // [rsp+80h] [rbp-58h] BYREF
  __int128 v26; // [rsp+90h] [rbp-48h]
  HANDLE SourceHandle; // [rsp+100h] [rbp+28h]

  v25 = 0LL;
  v26 = 0LL;
  TargetHandle = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  Handle = 0LL;
  v21 = 0LL;
  v8 = 0LL;
  BaseAddress = 0LL;
  v9 = WerpProcessId(Timeout);
  v22 = v9;
  v10 = WerpThreadId(SourceHandle);
  v23 = v10;
  if ( v9 == (unsigned int)NtCurrentTeb()->ClientId.UniqueProcess
    && v10 == (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
  {
    return RtlReportException(ExceptionRecord, ContextRecord, Flags);
  }
  if ( v9 == (unsigned int)NtCurrentTeb()->ClientId.UniqueProcess )
  {
    WerpBreakIntoDebuggerIfPresent(ExceptionRecord, ContextRecord, Flags);
  }
  v24 = Flags & 4;
  if ( (Flags & 4) != 0 || (v12 = WerpSetProcessFaultInformation(Timeout), v12 >= 0) )
  {
    v12 = WerpCreateCompletionEvent(&v16);
    if ( v12 >= 0 )
    {
      v12 = WerpCreateCrashDataSection(&v21, &BaseAddress);
      if ( v12 < 0 )
      {
        v8 = (char *)BaseAddress;
      }
      else
      {
        v12 = ZwDuplicateObject(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                Timeout,
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                &TargetHandle,
                0x1FFFFFu,
                2u,
                0);
        if ( v12 < 0
          || (v12 = ZwDuplicateObject(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      SourceHandle,
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      &v18,
                      0x1FFFFFu,
                      2u,
                      0),
              v12 < 0) )
        {
          v8 = (char *)BaseAddress;
        }
        else
        {
          v8 = (char *)BaseAddress;
          *(_DWORD *)BaseAddress = 248;
          *((_QWORD *)v8 + 21) = 1LL;
          v13 = v22;
          *((_DWORD *)v8 + 1) = v22;
          *((_DWORD *)v8 + 2) = v23;
          *((_QWORD *)v8 + 23) = TargetHandle;
          *((_QWORD *)v8 + 24) = v18;
          *((_QWORD *)v8 + 26) = v16;
          *((_QWORD *)v8 + 28) = 0LL;
          *((_DWORD *)v8 + 58) = -1073741823;
          *((_DWORD *)v8 + 59) = Flags;
          *((_DWORD *)v8 + 60) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          v14 = v8 + 416;
          *((_QWORD *)v8 + 31) = 1LL;
          *(_OWORD *)(v8 + 264) = *(_OWORD *)&ExceptionRecord->ExceptionCode;
          *(_OWORD *)(v8 + 280) = *(_OWORD *)&ExceptionRecord->ExceptionAddress;
          *(_OWORD *)(v8 + 296) = *(_OWORD *)ExceptionRecord->ExceptionInformation;
          *(_OWORD *)(v8 + 312) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[2];
          *(_OWORD *)(v8 + 328) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[4];
          *(_OWORD *)(v8 + 344) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[6];
          *(_OWORD *)(v8 + 360) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[8];
          *(_OWORD *)(v8 + 376) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[10];
          *(_OWORD *)(v8 + 392) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[12];
          *((_QWORD *)v8 + 51) = ExceptionRecord->ExceptionInformation[14];
          if ( ((unsigned __int64)ContextRecord & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
          {
            *((_QWORD *)v8 + 32) = 1LL;
            v15 = 9LL;
            do
            {
              *v14 = *(_OWORD *)&ContextRecord->P1Home;
              v14[1] = *(_OWORD *)&ContextRecord->P3Home;
              v14[2] = *(_OWORD *)&ContextRecord->P5Home;
              v14[3] = *(_OWORD *)&ContextRecord->ContextFlags;
              v14[4] = *(_OWORD *)&ContextRecord->SegGs;
              v14[5] = *(_OWORD *)&ContextRecord->Dr1;
              v14[6] = *(_OWORD *)&ContextRecord->Dr3;
              v14[7] = *(_OWORD *)&ContextRecord->Dr7;
              v14 += 8;
              ContextRecord = (PCONTEXT)((char *)ContextRecord + 128);
              --v15;
            }
            while ( v15 );
            *v14 = *(_OWORD *)&ContextRecord->P1Home;
            v14[1] = *(_OWORD *)&ContextRecord->P3Home;
            v14[2] = *(_OWORD *)&ContextRecord->P5Home;
            v14[3] = *(_OWORD *)&ContextRecord->ContextFlags;
            v14[4] = *(_OWORD *)&ContextRecord->SegGs;
          }
          else
          {
            *((_QWORD *)v8 + 32) = 2LL;
            memset_thunk_772440563353939046(v14, 0, 0x4D0uLL);
          }
          *(_QWORD *)&v25 = v16;
          *((_QWORD *)&v25 + 1) = v21;
          *(_QWORD *)&v26 = TargetHandle;
          *((_QWORD *)&v26 + 1) = v18;
          v12 = ReportExceptionInternal(v13, (__int64)v21, &v25, 4u, Flags, &Handle);
          if ( v12 >= 0 )
          {
            if ( !Handle || (v12 = WerpWaitForCrashReporting(Timeout, v16, Handle, 0LL), v12 >= 0) )
            {
              if ( v24 || (v12 = ZwTerminateProcess(Timeout, ExceptionRecord->ExceptionCode), v12 >= 0) )
              {
                v12 = 0;
              }
            }
          }
        }
      }
    }
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v8 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8);
  }
  if ( v21 )
  {
    NtClose(v21);
  }
  if ( v16 )
  {
    NtClose(v16);
    v16 = 0LL;
  }
  if ( v18 )
  {
    NtClose(v18);
  }
  if ( TargetHandle )
  {
    NtClose(TargetHandle);
  }
  return v12;
}
