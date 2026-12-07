/*
 * XREFs of ?Update@RollingStats@@QEAAXXZ
 * Callers:
 *     ?ChangeState@TrackedWorkloadMonitor@@AEAAXW4TrackedWorkloadState@@PEAVRollingStats@@PEBUTrackedWorkloadStateInfo@@I@Z
 *     ?GetSafeStdDev@TrackedWorkloadMonitor@@AEAANPEAVRollingStats@@@Z
 *     ?GetTargetPowerLevel@TrackedWorkloadMonitor@@QEAA_NPEAVRollingStats@@PEAI1@Z
 *     ?ShouldDecreasePower@TrackedWorkloadMonitor@@AEAA_NPEAVRollingStats@@PEAI@Z
 *     ?ShouldIncreasePower@TrackedWorkloadMonitor@@AEAA_NPEAVRollingStats@@PEAI@Z
 * Callees:
 *     <none>
 */

void __fastcall RollingStats::Update(RollingStats *this)
{
  unsigned int v2; // ecx
  unsigned int v3; // ebx
  double v4; // xmm3_8
  double v5; // xmm1_8
  unsigned int v6; // edx
  __int64 v7; // r9
  unsigned int v8; // r10d
  __int64 v9; // r11
  double v10; // xmm2_8
  double v11; // xmm0_8
  double v12; // xmm0_8
  double v13; // xmm0_8
  double v14; // xmm1_8
  __int64 v15; // r10
  unsigned int v16; // r9d
  double v17; // xmm0_8

  if ( *((_BYTE *)this + 64) )
  {
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 6) = 0x7FEFFFFFFFFFFFFFLL;
    *((_QWORD *)this + 7) = 0xFFEFFFFFFFFFFFFFuLL;
    *((_QWORD *)this + 5) = 0LL;
    v2 = *((_DWORD *)this + 6);
    if ( v2 )
    {
      v3 = *((_DWORD *)this + 4);
      v4 = 0.0;
      v5 = DOUBLE_N1_797693134862316e308;
      v6 = v3;
      v7 = *(_QWORD *)this;
      v8 = v2;
      v9 = *((_QWORD *)this + 1);
      v10 = DOUBLE_1_797693134862316e308;
      do
      {
        v11 = *(double *)(v7 + 8LL * v6);
        if ( v10 > v11 )
        {
          *((double *)this + 6) = v11;
          v10 = v11;
        }
        v12 = *(double *)(v7 + 8LL * v6);
        if ( v12 > v5 )
        {
          *((double *)this + 7) = v12;
          v5 = v12;
        }
        v13 = *(double *)(v9 + 8LL * v6) * *(double *)(v7 + 8LL * v6);
        v6 = (v6 + 1) % v2;
        v4 = v4 + v13;
        *((double *)this + 4) = v4;
        --v8;
      }
      while ( v8 );
      v14 = *((double *)this + 5);
      v15 = v7;
      v16 = v2;
      do
      {
        v17 = (*(double *)(v15 + 8LL * v3) - v4) * (*(double *)(v15 + 8LL * v3) - v4) * *(double *)(v9 + 8LL * v3) + v14;
        v3 = (v3 + 1) % v2;
        *((double *)this + 5) = v17;
        v14 = v17;
        --v16;
      }
      while ( v16 );
    }
    else
    {
      v14 = 0.0;
    }
    *((_BYTE *)this + 64) = 0;
    *((double *)this + 5) = v14 * (double)(int)v2 / (double)(int)(v2 - 1);
  }
}
