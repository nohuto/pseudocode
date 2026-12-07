/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SendUserCritSummary@UserCritTelemetry@@QEAAXXZ
 *     McTemplateK0xqx_EtwWriteTransfer
 */

void __fastcall _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
        struct _FAST_ERESOURCE *a1,
        struct _W32THREADNONPAGED *a2,
        __int64 a3)
{
  struct _W32THREADNONPAGED *v3; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  LARGE_INTEGER PerformanceCounter; // rsi
  LONGLONG v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v19; // rbp
  __int64 v20; // rcx
  volatile signed __int64 *UserSessionState; // r8
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  LARGE_INTEGER *v24; // rax
  LONGLONG v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  LONGLONG v28; // rbp
  __int64 v29; // rax
  __int64 v30; // r8
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rbp
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // [rsp+20h] [rbp-A8h]
  __int64 v36; // [rsp+30h] [rbp-98h]
  __int64 v37; // [rsp+38h] [rbp-90h]
  __int64 v38; // [rsp+40h] [rbp-88h]
  __int64 v39; // [rsp+48h] [rbp-80h]
  __int64 v40; // [rsp+50h] [rbp-78h]
  __int64 v41; // [rsp+58h] [rbp-70h]
  __int64 v42; // [rsp+60h] [rbp-68h]
  __int64 v43; // [rsp+68h] [rbp-60h]
  __int64 v44; // [rsp+70h] [rbp-58h]
  __int64 v45; // [rsp+78h] [rbp-50h]
  __int64 v46; // [rsp+80h] [rbp-48h]
  __int64 v47; // [rsp+88h] [rbp-40h]
  __int64 v48; // [rsp+90h] [rbp-38h]
  __int64 v49; // [rsp+98h] [rbp-30h]
  __int64 v50; // [rsp+A0h] [rbp-28h]

  v3 = a2;
  if ( dword_1402AC000
    && (qword_1402AC010 & 0x400000000000LL) != 0
    && (qword_1402AC018 & 0x400000000000LL) == qword_1402AC018
    || (a2 = (struct _W32THREADNONPAGED *)W32kEtwEnabledKeyword, (W32kEtwEnabledKeyword & 0x8000002010000000uLL) != 0)
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x8000002010000000uLL) != 0
    && (qword_1402ABDE8 & 0x8000002010000000uLL) == qword_1402ABDE8
    || (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x200000010000000LL) != 0
    && (qword_1402ABDE8 & 0x200000010000000LL) == qword_1402ABDE8 )
  {
    if ( W32GetUserSessionState(a1, a2, a3) != -37632 )
    {
      CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread(v6, v5);
      if ( CurrentThreadWin32Thread )
      {
        CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
      }
    }
  }
  LOBYTE(a3) = 1;
  ExAcquireFastResourceExclusive((__int64)a1, (__int64)v3 + 32, a3);
  *((_DWORD *)v3 + 6) = *((_DWORD *)v3 + 6) & 0xFFFFFFF3 | 8;
  if ( dword_1402AC000
    && (qword_1402AC010 & 0x400000000000LL) != 0
    && (qword_1402AC018 & 0x400000000000LL) == qword_1402AC018
    || (v8 = W32kEtwEnabledKeyword, (W32kEtwEnabledKeyword & 0x8000002010000000uLL) != 0)
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x8000002010000000uLL) != 0
    && (qword_1402ABDE8 & 0x8000002010000000uLL) == qword_1402ABDE8
    || (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x200000010000000LL) != 0
    && (qword_1402ABDE8 & 0x200000010000000LL) == qword_1402ABDE8 )
  {
    if ( W32GetUserSessionState(v9, v8, v10) != -37632 )
    {
      v13 = PsGetCurrentThreadWin32Thread(v12, v11);
      if ( v13 )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v15 = PerformanceCounter.QuadPart - *(_QWORD *)(v13 + 8);
        v36 = 10LL;
        v19 = 1000000 * v15;
        UserSessionState = (volatile signed __int64 *)W32GetUserSessionState(v17, v16, v18);
        v37 = 25LL;
        v38 = 50LL;
        v39 = 100LL;
        v22 = (unsigned __int64)(1000000 * v15) / gliQpcFreq.QuadPart;
        v40 = 250LL;
        v41 = 500LL;
        v23 = 0LL;
        v42 = 1000LL;
        v43 = 2500LL;
        v44 = 5000LL;
        v45 = 10000LL;
        v46 = 25000LL;
        v47 = 50000LL;
        v48 = 100000LL;
        v49 = 200000LL;
        v50 = -1LL;
        while ( (unsigned int)v23 < 0xF )
        {
          v20 = 8LL * (unsigned int)v23;
          if ( v22 <= *(__int64 *)((char *)&v36 + v20) )
          {
            _InterlockedIncrement64(&UserSessionState[(unsigned __int64)v20 / 8 + 5254]);
            break;
          }
          v23 = (unsigned int)(v23 + 1);
        }
        _InterlockedAdd64(UserSessionState + 5299, v22);
        _InterlockedIncrement64(UserSessionState + 5305);
        if ( v22 > _InterlockedCompareExchange64(UserSessionState + 5302, 0LL, 0LL) )
        {
          _InterlockedExchange64(UserSessionState + 5302, v22);
        }
        v24 = (LARGE_INTEGER *)W32GetUserSessionState(v20, v23, UserSessionState);
        UserCritTelemetry::SendUserCritSummary(v24 + 4704);
        *(LARGE_INTEGER *)(v13 + 8) = PerformanceCounter;
        if ( (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
          && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
          && (qword_1402ABDE0 & 0x200000010000000LL) != 0 )
        {
          v26 = qword_1402ABDE8 & 0x200000010000000LL;
          if ( (qword_1402ABDE8 & 0x200000010000000LL) == qword_1402ABDE8 )
          {
            v25 = v19 % gliQpcFreq.QuadPart;
            v28 = v19 / gliQpcFreq.QuadPart;
            if ( (Microsoft_Windows_Win32kEnableBits & 0x400000) != 0 )
            {
              v29 = W32GetUserSessionState(v26, v25, v27);
              McTemplateK0xqx_EtwWriteTransfer(
                *(_QWORD *)(v29 + 37624),
                &AcquiredExclusiveUserCritEvent,
                v30,
                v15,
                v28,
                *(_QWORD *)(v29 + 37624),
                v36,
                v37,
                v38,
                v39,
                v40,
                v41,
                v42,
                v43,
                v44,
                v45,
                v46,
                v47,
                v48,
                v49,
                v50);
            }
          }
        }
        if ( v15 >= W32kEtwUserCritAcquireDelayTimeoutQPC )
        {
          v26 = PerformanceCounter.QuadPart - *(_QWORD *)(W32GetUserSessionState(v26, v25, v27) + 37608);
          if ( v26 >= W32KEtwUserCritTelemetryThrottleQPC )
          {
            v31 = (unsigned __int64)(1000 * v15) % gliQpcFreq.QuadPart;
            v32 = (unsigned __int64)(1000 * v15) / gliQpcFreq.QuadPart;
            if ( (Microsoft_Windows_Win32kEnableBits & 0x800000000LL) != 0 )
            {
              v33 = W32GetUserSessionState(v26, v31, v27);
              LODWORD(v35) = v32;
              McTemplateK0xqx_EtwWriteTransfer(
                *(_QWORD *)(v33 + 37624),
                &AcquiredExclusiveUserCritTelemetryEvent,
                v34,
                v15,
                v35,
                *(_QWORD *)(v33 + 37624));
            }
            *(LARGE_INTEGER *)(W32GetUserSessionState(v26, v31, v27) + 37608) = PerformanceCounter;
          }
        }
        *(_QWORD *)(v13 + 16) = _InterlockedIncrement64((volatile signed __int64 *)(W32GetUserSessionState(
                                                                                      v26,
                                                                                      v25,
                                                                                      v27)
                                                                                  + 37624));
      }
    }
  }
}
