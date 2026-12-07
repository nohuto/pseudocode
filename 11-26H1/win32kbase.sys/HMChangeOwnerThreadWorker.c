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
  __int64 v13; // rdx
  int EtwUserHandleType; // eax
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 *ClassPtr; // rbx
  int (*v21)(void); // rax
  __int64 v22; // rcx
  __int64 v23; // rsi
  void (__fastcall *v24)(__int64, __int64); // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64); // rax
  int (*v31)(void); // rax
  unsigned int (__fastcall *v32)(__int64); // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  void *v39; // rbx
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
    EtwUserHandleType = GetEtwUserHandleType(v12, v13, (unsigned int)ThreadId & 0xFFFFFFFC);
    EtwTraceUserUpdateHandleOwner(**(_QWORD **)v10, EtwUserHandleType, v15);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v10 + 8);
    result = *(_QWORD *)(v10 + 8);
    ++*(_DWORD *)(*(_QWORD *)(result + 456) + 68LL);
    v18 = (unsigned int)*(unsigned __int8 *)(v5 + 24) - 1;
    if ( *(_BYTE *)(v5 + 24) == 1 )
    {
      ++*(_DWORD *)(a2 + 932);
      --*(_DWORD *)(v9 + 932);
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
      {
        v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 48);
        v31 = *(int (**)(void))(v18 + 2568);
        if ( v31 )
        {
          if ( v31() >= 0 )
          {
            v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 48);
            v32 = *(unsigned int (__fastcall **)(__int64))(v18 + 2576);
            if ( v32 )
            {
              if ( v32(a1) )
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
        if ( (*(_BYTE *)(HMPheFromObject((_DWORD *)a1, v16, v17) + 25) & 1) != 0 )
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
        if ( (int)IsGetClassPtrSupported(v18) < 0
          || (ClassPtr = (__int64 *)GetClassPtr(
                                      **(unsigned __int16 **)(*(_QWORD *)(a1 + 136) + 8LL),
                                      *(_QWORD *)(a2 + 456),
                                      (__int64)hModuleWin)) == 0LL )
        {
          v33 = *(_QWORD *)(a1 + 24);
          if ( v33 )
          {
            v34 = *(_QWORD *)(*(_QWORD *)(v33 + 40) + 24LL);
            v35 = *(_QWORD *)(*(_QWORD *)(v34 + 16) + 456LL);
          }
          else
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v19);
            v35 = CurrentProcessWin32Process;
            if ( CurrentProcessWin32Process )
            {
              v34 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
              v35 = v34 & CurrentProcessWin32Process;
            }
          }
          if ( (int)IsGetClassPtrSupported(v34) < 0 )
          {
            ClassPtr = 0LL;
          }
          else
          {
            v39 = hModuleWin;
            UserSessionState = W32GetUserSessionState(v19, v37, v38);
            ClassPtr = (__int64 *)GetClassPtr(
                                    *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 910LL),
                                    v35,
                                    (__int64)v39);
          }
        }
        v21 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 48) + 2600LL);
        if ( v21 )
        {
          if ( v21() >= 0 )
          {
            v23 = *(_QWORD *)(v9 + 456);
            v24 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22) + 48) + 2608LL);
            if ( v24 )
            {
              v24(v23, a1);
            }
          }
        }
        v25 = *ClassPtr;
        v26 = *(_QWORD *)(a1 + 40);
        if ( *ClassPtr )
        {
          v27 = *(_QWORD *)(v25 + 16);
        }
        else
        {
          v27 = 0LL;
        }
        *(_QWORD *)(v26 + 128) = v27;
        *(_QWORD *)(a1 + 136) = v25;
        result = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v26) + 48) + 2616LL);
        if ( result )
        {
          result = ((__int64 (*)(void))result)();
          if ( (int)result >= 0 )
          {
            v29 = *(_QWORD *)(a1 + 136);
            v30 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v28) + 48)
                                                             + 2624LL);
            if ( !v30 || (result = v30(v29, a1), !(_DWORD)result) )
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
