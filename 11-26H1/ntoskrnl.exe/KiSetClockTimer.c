/*
 * XREFs of KiSetClockTimer
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KeInitializeClock
 *     KePrepareClockTimerForIdle
 *     KeResumeClockTimerFromIdle
 *     KeUpdatePendingQosRequest
 *     KiResumeClockTimer
 *     KiSetClockIntervalOneShot
 *     KiSetClockTimerKTimerDeadlines
 *     KiUpdateRunTime
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiSetNextClockTickDueTime
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KiSetClockTimer(__int64 a1, ULONGLONG a2, __int64 a3, int a4, int a5, char a6, char a7)
{
  ULONGLONG InterruptTimePrecise; // r8
  LARGE_INTEGER v11; // r14
  __int64 result; // rax
  LARGE_INTEGER v13; // r14
  unsigned __int64 v14; // rdx
  int v15; // r8d
  ULONGLONG v16; // rdi
  __int64 v17; // r9
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rdx
  char v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  ULONGLONG v23; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[32]; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  int *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 *v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  int *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  _QWORD *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  char *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  char *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]

  v23 = a2;
  InterruptTimePrecise = a2;
  if ( !KiClockTimerReducePreciseTimeQueries )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    v23 = InterruptTimePrecise;
  }
  v11.QuadPart = InterruptTimePrecise - a3;
  if ( a3 > 0 )
  {
    v11.QuadPart = a3;
  }
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    v26 = InterruptTimePrecise;
    v30 = (LARGE_INTEGER *)&v26;
    v31 = 8LL;
    v32 = &v25;
    v25 = a5;
    v34 = &v27;
    v33 = 4LL;
    v27 = a3;
    v28[0] = v11.QuadPart - InterruptTimePrecise;
    v35 = 8LL;
    v36 = (int *)v28;
    p_PerformanceCounter = &PerformanceCounter;
    v40 = &v22;
    v42 = &v20;
    v21[0] = a7;
    v44 = v21;
    v37 = 8LL;
    PerformanceCounter = v11;
    v39 = 8LL;
    v22 = a4;
    v41 = 4LL;
    v20 = a6;
    v43 = 1LL;
    v45 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E06F48, byte_14004A750, 0LL, 0LL, 10, v29);
    InterruptTimePrecise = v23;
  }
  result = *(unsigned __int8 *)(a1 + 16LL * a5 + 38500);
  LOBYTE(result) = result | 1;
  *(LARGE_INTEGER *)(a1 + 16LL * a5 + 38488) = v11;
  *(_DWORD *)(a1 + 16LL * a5 + 38496) = a4;
  *(_BYTE *)(a1 + 16LL * a5 + 38500) = result ^ (result ^ (2 * a6)) & 2;
  if ( a7 )
  {
    if ( *(_BYTE *)(a1 + 38600) )
    {
      if ( KiClockTimerReducePreciseTimeQueries )
      {
        v13.QuadPart = InterruptTimePrecise;
      }
      else
      {
        v13.QuadPart = RtlGetInterruptTimePrecise(&PerformanceCounter);
      }
      v14 = -1LL;
      v15 = 7;
      v16 = *(_QWORD *)(a1 + 38464);
      v17 = (unsigned int)KeMinimumIncrement;
      v18 = (unsigned int)KeMinimumIncrement + v13.QuadPart;
      if ( (*(_BYTE *)(a1 + 38500) & 1) != 0 && *(_QWORD *)(a1 + 38488) + *(unsigned int *)(a1 + 38496) != -1LL )
      {
        v14 = *(_QWORD *)(a1 + 38488) + *(unsigned int *)(a1 + 38496);
        v15 = 0;
      }
      if ( (*(_BYTE *)(a1 + 38516) & 1) != 0
        && *(_QWORD *)(a1 + 38504) + (unsigned __int64)*(unsigned int *)(a1 + 38512) < v14 )
      {
        v14 = *(_QWORD *)(a1 + 38504) + *(unsigned int *)(a1 + 38512);
        v15 = 1;
      }
      if ( (*(_BYTE *)(a1 + 38532) & 1) != 0
        && *(_QWORD *)(a1 + 38520) + (unsigned __int64)*(unsigned int *)(a1 + 38528) < v14 )
      {
        v14 = *(_QWORD *)(a1 + 38520) + *(unsigned int *)(a1 + 38528);
        v15 = 2;
      }
      if ( (*(_BYTE *)(a1 + 38548) & 1) != 0
        && *(_QWORD *)(a1 + 38536) + (unsigned __int64)*(unsigned int *)(a1 + 38544) < v14 )
      {
        v14 = *(_QWORD *)(a1 + 38536) + *(unsigned int *)(a1 + 38544);
        v15 = 3;
      }
      if ( (*(_BYTE *)(a1 + 38564) & 1) != 0
        && *(_QWORD *)(a1 + 38552) + (unsigned __int64)*(unsigned int *)(a1 + 38560) < v14 )
      {
        v14 = *(_QWORD *)(a1 + 38552) + *(unsigned int *)(a1 + 38560);
        v15 = 4;
      }
      if ( (*(_BYTE *)(a1 + 38580) & 1) != 0
        && *(_QWORD *)(a1 + 38568) + (unsigned __int64)*(unsigned int *)(a1 + 38576) < v14 )
      {
        v14 = *(_QWORD *)(a1 + 38568) + *(unsigned int *)(a1 + 38576);
        v15 = 5;
      }
      if ( (*(_BYTE *)(a1 + 38596) & 1) != 0
        && *(_QWORD *)(a1 + 38584) + (unsigned __int64)*(unsigned int *)(a1 + 38592) < v14 )
      {
        v15 = 6;
      }
      result = 2LL * v15;
      v19 = *(_QWORD *)(a1 + 16LL * v15 + 38488);
      if ( *(_DWORD *)(a1 + 16LL * v15 + 38496) >= (unsigned int)KeMinimumIncrement )
      {
        v17 = *(unsigned int *)(a1 + 16LL * v15 + 38496);
      }
      if ( v18 > v19 + v17 )
      {
        if ( v16 <= v18 )
        {
LABEL_24:
          if ( (unsigned int)dword_140E06F48 > 5 )
          {
            v22 = v15;
            v30 = &PerformanceCounter;
            v21[0] = *(_BYTE *)(a1 + 33);
            v32 = (int *)v21;
            v34 = v28;
            v36 = &v22;
            p_PerformanceCounter = (LARGE_INTEGER *)&v27;
            v40 = &v26;
            v42 = (char *)&v23;
            v44 = &v20;
            v27 = v19;
            v26 = v19 + v17;
            PerformanceCounter = v13;
            v31 = 8LL;
            v33 = 1LL;
            v28[0] = (unsigned int)KeMinimumIncrement + v13.QuadPart;
            v35 = 8LL;
            v37 = 4LL;
            v39 = 8LL;
            v41 = 8LL;
            v23 = v16;
            v43 = 8LL;
            v20 = 1;
            v45 = 1LL;
            return tlgWriteTransfer_EtwWriteTransfer(&dword_140E06F48, &byte_14004A217, 0LL, 0LL, 10, v29);
          }
          return result;
        }
      }
      else if ( v16 >= v19 && v16 <= v19 + v17 )
      {
        goto LABEL_24;
      }
      InterruptTimePrecise = v23;
    }
    *(_DWORD *)(a1 + 38480) = 2;
    return KiSetNextClockTickDueTime(InterruptTimePrecise, 1);
  }
  return result;
}
