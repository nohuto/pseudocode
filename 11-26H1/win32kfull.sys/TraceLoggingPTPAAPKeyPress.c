/*
 * XREFs of TraceLoggingPTPAAPKeyPress
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingPTPKeyToAATimeDeltas@@YAX_J000W4tagPTP_ACTION@@1@Z
 *     ?TraceLoggingPTPKeyToGestureTiming@@YAX_J0PEBUtagTPTELEMTIMINGS@@00@Z
 *     memset_0
 */

signed __int64 __fastcall TraceLoggingPTPAAPKeyPress(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // r12
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // r13
  volatile signed __int64 *v9; // rdi
  LARGE_INTEGER v10; // r14
  __int64 v11; // rsi
  signed __int64 result; // rax
  LONGLONG v13; // rcx
  __int64 v14; // rbp
  __int64 v15; // rbx
  signed __int64 v16; // r15
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v8 = W32GetUserSessionState(v6, v5, v7);
  PerformanceFrequency.QuadPart = 0LL;
  v9 = (volatile signed __int64 *)(v8 + 13240);
  v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(UserSessionState + 17776), 0LL, 0LL);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 13248), 0LL, 0LL);
  if ( a1 && v11 > 0 && result > v11 )
  {
    v13 = v10.QuadPart - _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 13272), 0LL, 0LL);
    v14 = 1000 * (result - v11) / PerformanceFrequency.QuadPart;
    v15 = 1000 * v13 / PerformanceFrequency.QuadPart;
    if ( !*(_QWORD *)(v8 + 13264) )
    {
      *(_DWORD *)(v8 + 13284) = *(_DWORD *)(v8 + 13280);
    }
    result = 500LL;
    if ( v15 < 500 || v14 < 500 )
    {
      v16 = _InterlockedCompareExchange64(v9, 0LL, 0LL);
      TraceLoggingPTPKeyToGestureTiming(
        *(_QWORD *)(UserSessionState + 17768),
        v11,
        (const struct tagTPTELEMTIMINGS *)v9,
        v10.QuadPart,
        PerformanceFrequency.QuadPart);
      if ( v14 < 500 && *(_DWORD *)(v8 + 13280) || v15 < 500 && *(_DWORD *)(v8 + 13284) )
      {
        TraceLoggingPTPKeyToAATimeDeltas(
          1000 * (v16 - v11) / PerformanceFrequency.QuadPart,
          v14,
          v15,
          1000 * (v10.QuadPart - v11) / PerformanceFrequency.QuadPart,
          *(_DWORD *)(v8 + 13280),
          *(_DWORD *)(v8 + 13284));
      }
      result = (signed __int64)memset_0((void *)(v8 + 13240), 0, 0x50uLL);
      *(_DWORD *)(v8 + 13320) = -1;
    }
  }
  return result;
}
