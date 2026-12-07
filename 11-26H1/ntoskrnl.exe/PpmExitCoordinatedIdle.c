/*
 * XREFs of PpmExitCoordinatedIdle
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     EtwTraceKernelEvent
 *     Feature_Servicing_CoordinatedIdleExitFix__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     KdCallPowerHandlers
 *     KdPowerTransitionEx
 *     KeCheckProcessorAffinityEx
 *     PopIdleWakeNotifyWakeSource
 *     PpmExitCoordinatedIdleState
 *     PpmUpdatePlatformIdleAccounting
 */

__int64 __fastcall PpmExitCoordinatedIdle(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        char a5,
        unsigned __int64 a6,
        int a7,
        char a8,
        __int64 a9,
        int a10)
{
  int v10; // r11d
  unsigned int v11; // r14d
  __int64 v13; // rdx
  unsigned int v14; // r12d
  __int64 result; // rax
  char v16; // r14
  unsigned int v17; // ebx
  __int64 v18; // r15
  unsigned int v19; // edx
  __int64 v20; // rsi
  int v21; // eax
  char v22; // al
  unsigned __int64 v23; // r14
  __int64 v24; // rbx
  __int64 v25; // rdi
  unsigned int v26; // r8d
  unsigned __int64 v27; // rsi
  __int64 v28; // r10
  __int64 v29; // rax
  int v30; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  int v32; // eax
  bool v33; // [rsp+30h] [rbp-30h] BYREF
  char v34; // [rsp+31h] [rbp-2Fh]
  int v35; // [rsp+34h] [rbp-2Ch]
  unsigned int v36; // [rsp+38h] [rbp-28h]
  int v37; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v38; // [rsp+40h] [rbp-20h] BYREF
  int v39; // [rsp+48h] [rbp-18h]
  int v40; // [rsp+4Ch] [rbp-14h]
  int *v41; // [rsp+50h] [rbp-10h]
  __int64 v42; // [rsp+58h] [rbp-8h]
  char v44; // [rsp+B0h] [rbp+50h]

  v44 = a3;
  v10 = 0;
  v11 = -1;
  v13 = a1;
  v33 = 0;
  v35 = -1;
  v14 = 0;
  v37 = -1;
  if ( !PpmPlatformStates )
  {
    goto LABEL_2;
  }
  v16 = a5;
  if ( !a3 )
  {
    v26 = 0;
    if ( *(_DWORD *)(a2 + 4) )
    {
      do
      {
        v28 = *(unsigned int *)(*(_QWORD *)(a2 + 16) + 4LL * v26);
        if ( (*(_DWORD *)(448 * v28 + PpmPlatformStates + 416) & 0x3000000) == 0x1000000 )
        {
          *(_DWORD *)(448 * v28 + PpmPlatformStates + 416) = *(_DWORD *)(448 * v28 + PpmPlatformStates + 416) & 0xFE000FFF | ((*(_DWORD *)(448 * v28 + PpmPlatformStates + 416) & 0xFFF | 0x2000) << 12);
        }
        if ( a5 )
        {
          ++*(_DWORD *)(*(_QWORD *)(PpmPlatformStates + 48) + 1032 * v28 + 40);
        }
        ++v26;
      }
      while ( v26 < *(_DWORD *)(a2 + 4) );
      v13 = a1;
    }
    a3 = v44;
  }
  v17 = *(_DWORD *)PpmPlatformStates;
  while ( v17 )
  {
    v18 = PpmPlatformStates;
    --v17;
    v19 = *(_DWORD *)(v13 + 36);
    v20 = 448LL * v17;
    v36 = v17;
    v21 = KeCheckProcessorAffinityEx((unsigned __int16 *)(v20 + PpmPlatformStates + 128), v19);
    v10 = 0;
    if ( !v21 )
    {
      goto LABEL_8;
    }
    v22 = PpmExitCoordinatedIdleState((volatile signed __int32 *)(v20 + v18 + 416), &v33);
    v10 = 0;
    if ( !v22 )
    {
      goto LABEL_8;
    }
    v29 = *(_QWORD *)(a2 + 16);
    v34 = 0;
    *(_DWORD *)(v29 + 4LL * v14) = v17;
    if ( !v14 && *(_BYTE *)(v20 + v18 + 121) )
    {
      if ( v44 )
      {
        v30 = a4;
        if ( a4 >= 0 && !v16 && v17 == PpmDripsStateIndex && a10 != 130 )
        {
          v34 = 1;
          if ( a8 )
          {
            ++*(_QWORD *)(*(_QWORD *)(PpmPlatformStates + 48) + 16LL);
          }
        }
        if ( *(_BYTE *)(v20 + v18 + 120) )
        {
          KdCallPowerHandlers(1u);
          KdPowerTransitionEx(-2147483647, 1);
          v30 = a4;
        }
        if ( (PopSimulate & 0x100) != 0 && v30 >= 0 && !v16 && a7 && v17 == PpmDripsStateIndex )
        {
          KeBugCheckEx(0xA0u, 0x599uLL, v17, 0LL, 0LL);
        }
      }
      v35 = v17;
      *(_DWORD *)(PpmPlatformStates + 56) = 0;
    }
    ++v14;
    IsEnabledDeviceUsageNoInline = Feature_Servicing_CoordinatedIdleExitFix__private_IsEnabledDeviceUsageNoInline();
    v10 = 0;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      if ( !v16 )
      {
LABEL_13:
        v23 = *(_QWORD *)(v20 + v18 + 424);
        v24 = 1032LL * v17;
        v25 = *(_QWORD *)(PpmPlatformStates + 48);
        if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( !v23 )
          {
            ++*(_DWORD *)(v24 + v25 + 80);
          }
          *(_QWORD *)(v20 + v18 + 424) = 0LL;
        }
        if ( a6 >= v23 )
        {
          v27 = a6 - v23;
          *(_QWORD *)(v24 + v25 + 72) += a6 - v23;
        }
        else
        {
          v27 = 0LL;
        }
        if ( v34 )
        {
          PopIdleWakeNotifyWakeSource(v35, a10, a9, v23, a6, &v37);
        }
        v32 = Feature_Servicing_CoordinatedIdleExitFix__private_IsEnabledDeviceUsageNoInline();
        v10 = 0;
        if ( v32 || a4 >= 0 || !v33 )
        {
          ++*(_DWORD *)(v24 + v25 + 48);
          PpmUpdatePlatformIdleAccounting(v24 + v25 + 40, v27);
        }
        else
        {
          ++*(_DWORD *)(v24 + v25 + 44);
        }
        v16 = a5;
        v17 = v36;
      }
LABEL_8:
      a3 = v44;
      goto LABEL_9;
    }
    a3 = v44;
    if ( v44 )
    {
      goto LABEL_13;
    }
    if ( a4 < 0 && !v16 && v33 )
    {
      ++*(_DWORD *)(*(_QWORD *)(PpmPlatformStates + 48) + 1032LL * v17 + 44);
    }
LABEL_9:
    v13 = a1;
  }
  if ( a3 && v14 && (WORD4(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
  {
    v38 = *(_QWORD *)(a2 + 16);
    v40 = v10;
    v39 = 4 * v14;
    v42 = 4LL;
    v41 = &v37;
    EtwTraceKernelEvent((__int64)&v38, 2u, 0x40008000u, 4672, 0x603u);
  }
  v11 = v35;
LABEL_2:
  result = v11;
  *(_DWORD *)(a2 + 4) = v14;
  return result;
}
