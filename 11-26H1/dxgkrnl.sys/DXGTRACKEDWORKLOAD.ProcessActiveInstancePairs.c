/*
 * XREFs of ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 * Callers:
 *     ?GetAvailableIndex@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_KPEAIPEAH@Z
 *     NtDxgkGetTrackedWorkloadStatistics
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Add@CumulativeStats@@QEAAXN@Z
 *     ?Add@RollingStats@@QEAAXN@Z
 *     ?Boost@TrackedWorkloadMonitor@@QEAAXPEAVRollingStats@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentEffectivePowerLevel@TrackedWorkloadMonitor@@QEAAIXZ
 *     ?QPCFromGPUTimestamp@DXGTRACKEDWORKLOAD@@IEAA_N_K00PEA_K@Z
 *     DxgkLock2Internal
 *     DxgkLogInternalTriageEvent
 *     DxgkUnlock2Internal
 *     McTemplateK0pxqqxxxdx_EtwWriteTransfer
 */

__int64 __fastcall DXGTRACKEDWORKLOAD::ProcessActiveInstancePairs(
        DXGTRACKEDWORKLOAD *this,
        struct DXGDEVICE *a2,
        struct COREDEVICEACCESS *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  __int64 v8; // r14
  unsigned __int64 v9; // r15
  unsigned int v10; // ebx
  unsigned __int64 *pData; // r12
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  struct DXGPROCESS *Current; // rax
  int v18; // eax
  __int64 v19; // rcx
  double v20; // xmm1_8
  __int64 v21; // rax
  __int64 v22; // r8
  double v23; // xmm0_8
  __int64 v24; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  double v29; // xmm0_8
  __int64 v30; // rax
  double v31; // xmm6_8
  double v32; // xmm0_8
  double v33; // xmm2_8
  double v34; // xmm7_8
  struct RollingStats *v35; // rcx
  char v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rcx
  struct DXGPROCESS *v40; // rax
  __int64 v41; // [rsp+30h] [rbp-A9h]
  __int64 v42; // [rsp+38h] [rbp-A1h]
  __int64 v43; // [rsp+58h] [rbp-81h]
  __int64 v44; // [rsp+68h] [rbp-71h] BYREF
  struct _D3DKMT_LOCK2 v45; // [rsp+70h] [rbp-69h] BYREF
  _BYTE v46[112]; // [rsp+88h] [rbp-51h] BYREF
  unsigned __int64 v47; // [rsp+138h] [rbp+5Fh] BYREF
  struct COREDEVICEACCESS *v48; // [rsp+148h] [rbp+6Fh]
  unsigned __int64 v49; // [rsp+150h] [rbp+77h]

  v49 = a4;
  v48 = a3;
  if ( !*((_QWORD *)this + 39) )
  {
    return 0LL;
  }
  LODWORD(v8) = 0;
  memset(&v45, 0, sizeof(v45));
  v44 = 0LL;
  if ( a4 >= *((_QWORD *)this + 12) )
  {
    v9 = -1LL;
    v10 = 0;
    pData = a5;
    while ( 1 )
    {
      LODWORD(v48) = v10;
      if ( v10 >= *((_DWORD *)this + 26) )
      {
        break;
      }
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v46, (struct _KTHREAD **)this + 5);
      v14 = *((_QWORD *)this + 4);
      v15 = 136LL * v10;
      if ( *(_BYTE *)(v14 + v15 + 32) && !*(_BYTE *)(v14 + v15 + 104) )
      {
        v16 = *(_QWORD *)(v14 + v15 + 16);
        if ( v16 <= v49 )
        {
          if ( !pData )
          {
            v45.hDevice = *((_DWORD *)a2 + 117);
            v45.hAllocation = *((_DWORD *)this + 21);
            Current = DXGPROCESS::GetCurrent(v13, v12);
            v18 = DxgkLock2Internal(a2, *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL), (__int64)Current, &v45);
            v8 = v18;
            if ( v18 < 0 )
            {
              WdLogSingleEntry2(2LL, (__int64)this, v18);
              WdLogGlobalForLineNumber = 1494;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"TrackedWorkload 0x%I64x: Unable to lock query result buffer, returning 0x%I64x",
                (__int64)this,
                v8,
                0LL,
                0LL,
                0LL);
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v46);
              return (unsigned int)v8;
            }
            pData = (unsigned __int64 *)v45.pData;
          }
          v19 = *((_QWORD *)this + 39);
          if ( v19 < 0 )
          {
            v21 = *((_QWORD *)this + 39) & 1LL | (*((_QWORD *)this + 39) >> 1);
            v20 = (double)(int)v21 + (double)(int)v21;
          }
          else
          {
            v20 = (double)(int)v19;
          }
          v22 = pData[*(unsigned int *)(v14 + v15 + 8)] - pData[*(unsigned int *)(v14 + v15)];
          if ( v22 < 0 )
          {
            v23 = (double)(int)(v22 & 1 | ((unsigned __int64)v22 >> 1))
                + (double)(int)(v22 & 1 | ((unsigned __int64)v22 >> 1));
          }
          else
          {
            v23 = (double)(int)v22;
          }
          *(double *)(*(_QWORD *)(v14 + v15 + 128) + 16LL) = v23 / v20 * 1000.0
                                                           + *(double *)(*(_QWORD *)(v14 + v15 + 128) + 16LL);
          if ( !*(_BYTE *)(v14 + v15 + 12) )
          {
            v24 = *(unsigned int *)(v14 + v15 + 8);
            v25 = *(_QWORD *)(v14 + v15 + 48);
            v26 = *(_QWORD *)(v14 + v15 + 40);
            v47 = 0LL;
            if ( DXGTRACKEDWORKLOAD::QPCFromGPUTimestamp(this, v26, v25, pData[v24], &v47) )
            {
              v27 = *(_QWORD *)(v14 + v15 + 24) - v47;
              v28 = *((_QWORD *)this + 40);
              if ( v28 < 0 )
              {
                v30 = *((_QWORD *)this + 40) & 1LL | (*((_QWORD *)this + 40) >> 1);
                v29 = (double)(int)v30 + (double)(int)v30;
              }
              else
              {
                v29 = (double)(int)v28;
              }
              v31 = (double)(int)v27 / v29 * 1000.0;
              if ( *(_BYTE *)(v14 + v15 + 120) )
              {
                *((_QWORD *)this + 38) += v27 >> 63;
                CumulativeStats::Add((DXGTRACKEDWORKLOAD *)((char *)this + 192), v31);
              }
              RollingStats::Add(
                (DXGTRACKEDWORKLOAD *)((char *)this + 120),
                *(double *)(*(_QWORD *)(v14 + v15 + 128) + 16LL));
              v32 = *(double *)(*(_QWORD *)(v14 + v15 + 128) + 16LL) + v31;
              if ( v32 <= 0.0 )
              {
                v33 = DOUBLE_300_0;
              }
              else
              {
                v33 = *(double *)(*(_QWORD *)(v14 + v15 + 128) + 16LL) * 100.0 / v32;
              }
              v34 = fmin(300.0, fmax(5.0, v33));
              RollingStats::Add((DXGTRACKEDWORKLOAD *)((char *)this + 232), v34);
              if ( bTracingEnabled != v36 )
              {
                KeQueryPerformanceCounter(0LL);
                if ( v31 >= 0.0 )
                {
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
                  {
                    LODWORD(v43) = (int)v31;
                    LODWORD(v42) = (int)v34;
                    LODWORD(v41) = TrackedWorkloadMonitor::GetCurrentEffectivePowerLevel((DXGTRACKEDWORKLOAD *)((char *)this + 328));
                    McTemplateK0pxqqxxxdx_EtwWriteTransfer(
                      *(_QWORD *)(v14 + v15 + 112),
                      &TrackedWorkloadDeadline,
                      (unsigned int)(int)v31,
                      this,
                      v38,
                      v41,
                      v42,
                      *(_QWORD *)(v14 + v15 + 112),
                      *(_QWORD *)(v14 + v15 + 24),
                      v47,
                      v43,
                      *((_QWORD *)this + 38),
                      v44,
                      *(_OWORD *)&v45.hDevice);
                  }
                }
                else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
                {
                  LODWORD(v43) = (int)v31;
                  LODWORD(v42) = (int)v34;
                  LODWORD(v41) = TrackedWorkloadMonitor::GetCurrentEffectivePowerLevel((DXGTRACKEDWORKLOAD *)((char *)this + 328));
                  McTemplateK0pxqqxxxdx_EtwWriteTransfer(
                    *(_QWORD *)(v14 + v15 + 112),
                    &TrackedWorkloadDeadlineMissed,
                    (unsigned int)(int)v31,
                    this,
                    v37,
                    v41,
                    v42,
                    *(_QWORD *)(v14 + v15 + 112),
                    *(_QWORD *)(v14 + v15 + 24),
                    v47,
                    v43,
                    *((_QWORD *)this + 38),
                    v44,
                    *(_OWORD *)&v45.hDevice);
                }
                v35 = (DXGTRACKEDWORKLOAD *)((char *)this + 232);
              }
              if ( v31 < 0.0 )
              {
                TrackedWorkloadMonitor::Boost((DXGTRACKEDWORKLOAD *)((char *)this + 328), v35);
              }
            }
            **(_BYTE **)(v14 + v15 + 128) = 0;
          }
          *(_BYTE *)(*(unsigned int *)(v14 + v15) + *((_QWORD *)this + 11)) = 0;
          *(_BYTE *)(*(unsigned int *)(v14 + v15 + 8) + *((_QWORD *)this + 11)) = 0;
          *(_BYTE *)(v14 + v15 + 32) = 0;
        }
        else
        {
          v9 = *((_QWORD *)this + 12);
          if ( v9 >= v16 )
          {
            v9 = *(_QWORD *)(v14 + v15 + 16);
          }
        }
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v46);
      v10 = (_DWORD)v48 + 1;
    }
    if ( !pData
      || (v39 = *((unsigned int *)this + 21), !(_DWORD)v39)
      || (LODWORD(v44) = *((_DWORD *)a2 + 117),
          HIDWORD(v44) = v39,
          v40 = DXGPROCESS::GetCurrent(v39, (__int64)a2),
          LODWORD(v8) = DxgkUnlock2Internal(
                          a2,
                          *(struct _KTHREAD ***)(*((_QWORD *)a2 + 2) + 16LL),
                          (__int64)v40,
                          (__int64)&v44),
          (int)v8 >= 0) )
    {
      if ( v9 != -1LL )
      {
        *((_QWORD *)this + 12) = v9;
      }
    }
  }
  return (unsigned int)v8;
}
