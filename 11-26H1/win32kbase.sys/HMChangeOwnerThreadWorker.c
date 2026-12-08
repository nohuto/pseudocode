/*
 * XREFs of HMChangeOwnerThreadWorker
 * Callers:
 *     HMChangeOwnerThread
 *     MarkThreadsObjects
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     _guard_dispatch_icall
 *     _HMPheFromObject
 *     _HMPheFromObjectWorker
 *     _HMPkheFromObjectWorker
 *     EtwTraceUserUpdateHandleOwner
 *     GetClassPtr
 *     IsGetClassPtrSupported
 *     LockObjectAssignment
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

LONG_PTR __fastcall HMChangeOwnerThreadWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // r8
  LONG_PTR result; // rax
  __int64 v9; // rsi
  LONG_PTR v10; // r14
  HANDLE ThreadId; // rax
  unsigned __int8 v12; // cl
  int EtwUserHandleType; // eax
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 *ClassPtr; // rbx
  int (*v20)(void); // rax
  __int64 v21; // rcx
  __int64 v22; // rsi
  void (__fastcall *v23)(__int64, __int64); // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, __int64); // rax
  int (*v30)(void); // rax
  unsigned int (__fastcall *v31)(__int64); // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  void *v38; // rbx
  __int64 UserSessionState; // rax

  v5 = HMPheFromObjectWorker((_DWORD *)a1, a2, a3);
  result = HMPkheFromObjectWorker((_DWORD *)a1, v6, v7);
  v9 = *(_QWORD *)(a1 + 16);
  v10 = result;
  if ( v9 != a2 )
  {
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(result + 8) + 456LL) + 68LL);
    *(_QWORD *)(result + 8) = a2;
    ThreadId = PsGetThreadId(*(PETHREAD *)a2);
    v12 = *(_BYTE *)(v5 + 24);
    *(_QWORD *)(v5 + 8) = ThreadId;
    EtwUserHandleType = GetEtwUserHandleType(v12);
    EtwTraceUserUpdateHandleOwner(**(_QWORD **)v10, EtwUserHandleType, v14);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v10 + 8);
    result = *(_QWORD *)(v10 + 8);
    ++*(_DWORD *)(*(_QWORD *)(result + 456) + 68LL);
    v17 = (unsigned int)*(unsigned __int8 *)(v5 + 24) - 1;
    if ( *(_BYTE *)(v5 + 24) == 1 )
    {
      ++*(_DWORD *)(a2 + 932);
      --*(_DWORD *)(v9 + 932);
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
      {
        v17 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 48);
        v30 = *(int (**)(void))(v17 + 2568);
        if ( v30 )
        {
          if ( v30() >= 0 )
          {
            v17 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 48);
            v31 = *(unsigned int (__fastcall **)(__int64))(v17 + 2576);
            if ( v31 )
            {
              if ( v31(a1) )
              {
                ++*(_DWORD *)(a2 + 936);
                --*(_DWORD *)(v9 + 936);
              }
            }
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 380) & 0x10000000) != 0 )
      {
        --*(_DWORD *)(v9 + 940);
        if ( (*(_BYTE *)(HMPheFromObject((_DWORD *)a1, v15, v16) + 25) & 1) != 0 )
        {
          *(_DWORD *)(a1 + 380) &= ~0x10000000u;
        }
        else
        {
          ++*(_DWORD *)(a2 + 940);
        }
      }
      if ( a1 == *(_QWORD *)(v9 + 816) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4175);
      }
      result = *(_QWORD *)(v9 + 456);
      if ( *(_QWORD *)(a2 + 456) != result )
      {
        if ( (int)IsGetClassPtrSupported(v17) < 0
          || (ClassPtr = (__int64 *)GetClassPtr(
                                      **(unsigned __int16 **)(*(_QWORD *)(a1 + 136) + 8LL),
                                      *(_QWORD *)(a2 + 456),
                                      (__int64)hModuleWin)) == 0LL )
        {
          v32 = *(_QWORD *)(a1 + 24);
          if ( v32 )
          {
            v33 = *(_QWORD *)(*(_QWORD *)(v32 + 40) + 24LL);
            v34 = *(_QWORD *)(*(_QWORD *)(v33 + 16) + 456LL);
          }
          else
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v18);
            v34 = CurrentProcessWin32Process;
            if ( CurrentProcessWin32Process )
            {
              v33 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
              v34 = v33 & CurrentProcessWin32Process;
            }
          }
          if ( (int)IsGetClassPtrSupported(v33) < 0 )
          {
            ClassPtr = 0LL;
          }
          else
          {
            v38 = hModuleWin;
            UserSessionState = W32GetUserSessionState(v18, v36, v37);
            ClassPtr = (__int64 *)GetClassPtr(
                                    *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 910LL),
                                    v34,
                                    (__int64)v38);
          }
        }
        v20 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 48) + 2600LL);
        if ( v20 )
        {
          if ( v20() >= 0 )
          {
            v22 = *(_QWORD *)(v9 + 456);
            v23 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 48) + 2608LL);
            if ( v23 )
            {
              v23(v22, a1);
            }
          }
        }
        v24 = *ClassPtr;
        v25 = *(_QWORD *)(a1 + 40);
        if ( *ClassPtr )
        {
          v26 = *(_QWORD *)(v24 + 16);
        }
        else
        {
          v26 = 0LL;
        }
        *(_QWORD *)(v25 + 128) = v26;
        *(_QWORD *)(a1 + 136) = v24;
        result = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v25) + 48) + 2616LL);
        if ( result )
        {
          result = ((__int64 (*)(void))result)();
          if ( (int)result >= 0 )
          {
            v28 = *(_QWORD *)(a1 + 136);
            v29 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v27) + 48)
                                                             + 2624LL);
            if ( !v29 || (result = v29(v28, a1), !(_DWORD)result) )
            {
              result = *(_QWORD *)(a1 + 136);
              ++*(_DWORD *)(result + 72);
            }
          }
        }
      }
    }
    else if ( *(_BYTE *)(v5 + 24) == 5 )
    {
      result = *(unsigned int *)(a1 + 64);
      if ( (result & 1) != 0 )
      {
        return LockObjectAssignment((void **)(a1 + 80), *(void **)(v9 + 488));
      }
    }
  }
  return result;
}
