/*
 * XREFs of PpmTraceExitLatency
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeQueryPerformanceCounter
 *     PpmConvertTimeTo
 */

__int64 __fastcall PpmTraceExitLatency(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, int a5, __int64 a6)
{
  int v9; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  int v11; // edx
  _QWORD v12[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+50h] [rbp-10h]

  v14 = 0;
  v13 = 0LL;
  if ( PopFxSystemLatencyLimit == -1 )
  {
    return 3221226614LL;
  }
  v9 = -1;
  if ( a5 != -1 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v9 = a5 + PpmConvertTimeTo(PerformanceCounter.QuadPart - a6, 0x989680uLL);
  }
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x4000000) != 0 )
  {
    v14 = v9;
    *(_QWORD *)((char *)&v13 + 4) = __PAIR64__(a2, a3);
    v11 = 4;
    if ( a5 != -1 )
    {
      v11 = 0;
    }
    HIDWORD(v13) = a5;
    LODWORD(v13) = v11;
    v12[0] = &v13;
    v12[1] = 20LL;
    EtwTraceKernelEvent((__int64)v12, 1u, 0x44000000u, 4668, 0x602u);
  }
  return 0LL;
}
