/*
 * XREFs of MiAllocatePagesForMdl
 * Callers:
 *     MiAllocateUserPhysicalPagesMdl
 *     MiAllocateZeroCalibrationBuffer
 *     MiPartitionTransferAllocateSmallPages
 *     MmAllocateNonCachedMemory
 *     MmAllocatePagesForMdl
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmAllocateSecureKernelPages
 * Callees:
 *     __security_check_cookie
 *     EtwTraceMdlAllocationEvent
 *     KeDelayExecutionThread
 *     KeQueryPerformanceCounter
 *     memset_0
 *     MiFindPagesForMdl
 *     MiFlushCacheMdl
 *     MiInitializeMdlBatchPages
 *     MiLogMdlRangeEvent
 *     MiObtainMdlCharges
 *     MiRemoveMdlPages
 *     MiReturnMdlExcess
 *     MiValidateMdlAllocationRequest
 *     VfPtIsAptEnabledOnKernel
 *     VfPtMiscPoolNotification
 */

PVOID __fastcall MiAllocatePagesForMdl(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int a6,
        int a7,
        signed int a8,
        _KPROCESS *a9,
        void *a10)
{
  LARGE_INTEGER PerformanceCounter; // r15
  signed int v15; // r12d
  __int64 v16; // r12
  _DWORD *v17; // r13
  unsigned int v18; // eax
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // r12d
  int v22; // r8d
  char *v23; // r13
  __int64 v24; // rax
  int v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  char v28[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-60h]
  int v31; // [rsp+A8h] [rbp-58h]
  PVOID P; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+100h] [rbp+0h]
  int v34; // [rsp+104h] [rbp+4h]

  memset_0(v28, 0, 0x98uLL);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (int)MiValidateMdlAllocationRequest(v28, a1, a2, a3, a4, a5, a6, a7, a8, (__int64)a9) < 0 )
  {
    v15 = a8;
  }
  else
  {
    if ( a10 )
    {
      v34 |= 1u;
      P = a10;
    }
    if ( (int)MiObtainMdlCharges((__int64)v28) >= 0 )
    {
      v16 = v29;
      v17 = P;
      v27 = v29;
      *((_DWORD *)P + 10) = 0;
      MiFindPagesForMdl((__int64)v28);
      v18 = v17[10];
      v19 = v30 * ((unsigned __int64)v18 >> 12);
      if ( v19 != v16 )
      {
        v20 = v27;
        v21 = 0;
        v22 = 0;
        while ( (v31 & 0x80u) != 0 )
        {
          if ( v22 == v18 )
          {
            if ( v21 > 3 || KeGetCurrentIrql() >= 2u || (v31 & 8) != 0 )
            {
LABEL_17:
              if ( v19 == v20 )
              {
                goto LABEL_19;
              }
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
            ++v21;
          }
          else
          {
            v21 = 0;
          }
          v31 &= ~0x10000u;
          v26 = v17[10];
          MiFindPagesForMdl((__int64)v28);
          v18 = v17[10];
          v20 = v27;
          v22 = v26;
          v19 = v30 * ((unsigned __int64)v18 >> 12);
          if ( v19 == v27 )
          {
            goto LABEL_17;
          }
        }
        MiReturnMdlExcess((__int64)v28);
      }
LABEL_19:
      v23 = (char *)P;
      v15 = a8;
      if ( P )
      {
        if ( (a8 & 0x40) != 0 )
        {
          if ( (v34 & 0x20) != 0 )
          {
            MiFlushCacheMdl((__int64)P, 3, 0);
            v33 = 3;
          }
        }
        else
        {
          MiInitializeMdlBatchPages((__int64)v28);
        }
        if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
        {
          MiLogMdlRangeEvent(a9, (_QWORD *)v23 + 6, 0x278u, (unsigned __int64)*((unsigned int *)v23 + 10) >> 12, v30);
        }
        if ( (v31 & 0x100) != 0 )
        {
          P = MiRemoveMdlPages(v23, (__int64)v28);
        }
      }
    }
    else
    {
      v15 = a8;
      if ( (v34 & 1) != 0 )
      {
        P = 0LL;
      }
    }
  }
  if ( VfPtIsAptEnabledOnKernel() )
  {
    VfPtMiscPoolNotification((__int64)P, a5, 1768189261, 0);
  }
  if ( (v15 & 0x80400100) == 0 )
  {
    v24 = (__int64)P;
    if ( P )
    {
      v24 = v30 * *((unsigned int *)P + 10);
    }
    EtwTraceMdlAllocationEvent((__int64)P, a2, a3, a4, a5, a7, v15, v24, PerformanceCounter.QuadPart);
  }
  return P;
}
