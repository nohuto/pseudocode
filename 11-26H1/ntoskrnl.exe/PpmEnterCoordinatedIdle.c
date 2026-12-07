/*
 * XREFs of PpmEnterCoordinatedIdle
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     EtwTraceKernelEvent
 *     KdCallPowerHandlers
 *     KdPowerTransitionEx
 */

int __fastcall PpmEnterCoordinatedIdle(int a1, int *a2, unsigned int a3, __int64 a4, int a5)
{
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rsi
  int result; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int *v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h]
  unsigned int v16; // [rsp+90h] [rbp+8h] BYREF

  LODWORD(v8) = a1;
  if ( a3 != -1 )
  {
    v9 = PpmPlatformStates;
    v10 = 448LL * a3;
    v16 = a3;
    if ( (WORD4(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
    {
      v15 = 4LL;
      v14 = (int *)&v16;
      EtwTraceKernelEvent((__int64)&v14, 1u, 0x40008000u, 4667, 0x602u);
    }
    result = qword_140E27440;
    if ( !qword_140E27440 )
    {
      result = dword_140E27480;
      if ( a3 == dword_140E27480 )
      {
        result = _InterlockedCompareExchange64(
                   &qword_140E27440,
                   *(signed __int64 *)&SharedUserData.InterruptTime.LowPart,
                   0LL);
      }
    }
    if ( a5 )
    {
      *(_DWORD *)(PpmPlatformStates + 56) = a5;
      result = PpmPlatformStates;
      ++*(_DWORD *)(*(_QWORD *)(PpmPlatformStates + 48) + 8LL);
    }
    if ( *(_BYTE *)(v10 + v9 + 120) )
    {
      KdPowerTransitionEx(-2147483644, 1);
      result = KdCallPowerHandlers(4u);
    }
  }
  if ( (_DWORD)v8 )
  {
    if ( (WORD4(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
    {
      v14 = a2;
      v15 = (unsigned int)(4 * v8);
      EtwTraceKernelEvent((__int64)&v14, 1u, 0x40008000u, 4671, 0x602u);
    }
    do
    {
      v8 = (unsigned int)(v8 - 1);
      v12 = 448LL * (unsigned int)a2[v8];
      v13 = PpmPlatformStates;
      *(_QWORD *)(v12 + PpmPlatformStates + 424) = a4;
      result = *(_DWORD *)(v12 + v13 + 416) & 0xF8FFFFFF | 0x4000000;
      *(_DWORD *)(v12 + v13 + 416) = result;
    }
    while ( (_DWORD)v8 );
  }
  return result;
}
