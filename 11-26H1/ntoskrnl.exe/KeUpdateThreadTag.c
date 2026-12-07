/*
 * XREFs of KeUpdateThreadTag
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage
 *     HalpInterruptSendIpi
 *     KeCheckAndApplyBamQos
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiAcquireThreadStateLockForWrite
 *     KiCheckPreferredHeteroProcessor
 *     KiComputeThreadQos
 *     KiEndThreadCycleAccumulation
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadStateLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiSendSoftwareInterrupt
 *     KiStartThreadCycleAccumulation
 *     KiUpdateThreadQosGroupingSummaries
 *     memset_0
 */

__int64 __fastcall KeUpdateThreadTag(__int64 a1, int a2)
{
  unsigned int v2; // r13d
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r12d
  char v7; // cl
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rcx
  unsigned __int8 CurrentIrql; // cl
  __int64 v12; // rcx
  int v13; // r13d
  __int64 v14; // rdx
  int v15; // ecx
  _BYTE *v16; // rax
  unsigned int v17; // esi
  __int64 *v18; // r15
  __int64 v19; // r14
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  __int64 v22; // rsi
  BOOL v23; // eax
  struct _KPRCB *v24; // rsi
  char v25; // r14
  char v26; // r15
  char v27; // al
  struct _KPRCB *v28; // r8
  signed __int32 *SchedulerAssist; // rdx
  int v30; // r12d
  unsigned __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // ecx
  unsigned __int8 *v34; // rax
  unsigned int v35; // r14d
  __int64 *v36; // r15
  __int64 v37; // r8
  struct _KPRCB *CurrentPrcb; // rax
  __int64 result; // rax
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  int v42; // ecx
  _BYTE *v43; // rax
  unsigned int v44; // esi
  __int64 *v45; // r14
  unsigned int v46; // r15d
  __int64 v47; // rcx
  char v48; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v49; // [rsp+31h] [rbp-CFh] BYREF
  char v50; // [rsp+32h] [rbp-CEh]
  __int64 v51; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v52; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v53[24]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v54; // [rsp+60h] [rbp-A0h]
  _OWORD v55[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+90h] [rbp-70h]
  __int64 v57; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v58[33]; // [rsp+A8h] [rbp-58h] BYREF
  int v59; // [rsp+208h] [rbp+108h] BYREF

  v59 = a2;
  v2 = 0;
  v49 = 0;
  KiAcquireThreadLockRaiseToDpc(a1, &v49);
  if ( *(unsigned __int8 *)(a1 + 124) == v59 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_50;
  }
  if ( (struct _KTHREAD *)a1 != KeGetCurrentThread() )
  {
    v48 = 0;
    v56 = 0LL;
    memset(v55, 0, sizeof(v55));
    v6 = KiAcquireThreadStateLockForWrite(a1, (__int64 *)v55);
    v51 = *(_QWORD *)&v55[0];
    if ( v6 != 2 && !*(_WORD *)(a1 + 114) )
    {
      v7 = v59;
      if ( v59 )
      {
        _interlockedbittestandset((volatile signed __int32 *)a1, 0x14u);
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)a1, 0x14u);
      }
      *(_BYTE *)(a1 + 124) = v7;
LABEL_17:
      v13 = KiComputeThreadQos(a1, v4, v5);
      if ( v13 == *(unsigned __int8 *)(a1 + 516) )
      {
        goto LABEL_46;
      }
      v14 = *(_QWORD *)&v55[0];
      *(_BYTE *)(a1 + 516) = v13;
      if ( v6 == 2 )
      {
        if ( !*(_QWORD *)(v14 + 16) )
        {
          v15 = *(_DWORD *)(a1 + 120) >> 1;
          v52 = v14;
          if ( (v15 & 1) == 0 )
          {
            v18 = &v52;
            v17 = 1;
LABEL_22:
            v19 = 0LL;
            do
            {
              v20 = v18[v19];
              *(_BYTE *)(*(_QWORD *)(v20 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v20 + 56) + 64LL)) & 7;
              KiUpdateThreadQosGroupingSummaries(v20);
              v19 = (unsigned int)(v19 + 1);
            }
            while ( (unsigned int)v19 < v17 );
            Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
LABEL_25:
            v22 = v51;
            if ( v13 == 4 )
            {
              v23 = KiCheckPreferredHeteroProcessor(a1, v51, 1);
              if ( KeHeteroSystemQos || v23 )
              {
                *(_BYTE *)(v22 + 14649) = 1;
                v48 = 1;
              }
            }
            goto LABEL_48;
          }
          v16 = *(_BYTE **)(v14 + 36632);
          v17 = (unsigned __int8)*v16;
          v18 = (__int64 *)(v16 + 8);
          if ( *v16 )
          {
            goto LABEL_22;
          }
        }
        goto LABEL_46;
      }
      if ( v6 != 3 )
      {
LABEL_46:
        Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
        if ( v6 == 2 )
        {
          goto LABEL_25;
        }
LABEL_47:
        v22 = v51;
LABEL_48:
        KiReleaseThreadStateLock(v21, (__int64)v55);
        *(_QWORD *)(a1 + 64) = 0LL;
        Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
        if ( v48 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          *(_DWORD *)&v53[8] = *(_DWORD *)(v22 + 36);
          *(_QWORD *)v53 = 6LL;
          ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
          *(_QWORD *)&v53[12] = 0LL;
          HalpInterruptSendIpi((__int64)v53, 0x2Fu);
        }
        goto LABEL_50;
      }
      v42 = *(_DWORD *)(a1 + 120) >> 1;
      v52 = v14;
      if ( (v42 & 1) != 0 )
      {
        v43 = *(_BYTE **)(v14 + 36632);
        v44 = (unsigned __int8)*v43;
        v45 = (__int64 *)(v43 + 8);
        if ( !*v43 )
        {
LABEL_71:
          Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
          goto LABEL_47;
        }
      }
      else
      {
        v45 = &v52;
        v44 = 1;
      }
      v46 = 0;
      do
      {
        v47 = v45[v46];
        *(_BYTE *)(*(_QWORD *)(v47 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v47 + 56) + 64LL)) & 7;
        KiUpdateThreadQosGroupingSummaries(v47);
        ++v46;
      }
      while ( v46 < v44 );
      goto LABEL_71;
    }
    memset_0(v58, 0, 0x100uLL);
    v57 = 2097153LL;
    memset_0(v58, 0, 0x100uLL);
    v8 = *(unsigned int *)(a1 + 536);
    LODWORD(v8) = v8 & 0x7FFFFFFF;
    v9 = *((_DWORD *)KiGlobalState + v8);
    v10 = v9 >> 6;
    if ( (unsigned __int16)v57 <= (unsigned int)v10 )
    {
      if ( WORD1(v57) <= (unsigned int)v10 )
      {
        goto LABEL_10;
      }
      LOWORD(v57) = v10 + 1;
    }
    v58[(unsigned int)v10] = v58[v10] | (1LL << (v9 & 0x3F));
LABEL_10:
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 12 )
    {
      __writecr8(0xCuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    *(_QWORD *)&v53[8] = &v59;
    *(_QWORD *)v53 = a1;
    *(_QWORD *)&v54 = KiIpiUpdateThreadTag;
    *(_QWORD *)&v53[16] = 0LL;
    KiIpiSendRequest((__int64)KeGetCurrentPrcb(), 0, (unsigned __int16 *)&v57, v53, 5LL);
    KiIpiStallOnPacketTargetsPrcb(v12, (__int64)KeGetCurrentPrcb());
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
    }
    __writecr8(2uLL);
    goto LABEL_17;
  }
  v24 = KeGetCurrentPrcb();
  v25 = 0;
  v50 = 0;
  v26 = 0;
  _disable();
  KiEndThreadCycleAccumulation((__int64)v24, a1, 0LL, 0);
  v27 = v59;
  if ( v59 )
  {
    _interlockedbittestandset((volatile signed __int32 *)a1, 0x14u);
  }
  else
  {
    _interlockedbittestandreset((volatile signed __int32 *)a1, 0x14u);
  }
  *(_BYTE *)(a1 + 124) = v27;
  KiStartThreadCycleAccumulation((__int64)v24, a1, 0LL);
  v28 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v28->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v40 = *SchedulerAssist;
    do
    {
      v41 = v40;
      v40 = _InterlockedCompareExchange(SchedulerAssist, v40 & 0xFFDFFFFF, v40);
    }
    while ( v41 != v40 );
    if ( (v40 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v28);
    }
  }
  _enable();
  v30 = KiComputeThreadQos(a1, (__int64)SchedulerAssist, (__int64)v28);
  if ( v30 != *(unsigned __int8 *)(a1 + 516) )
  {
    v54 = 0LL;
    *(_OWORD *)v53 = (unsigned __int64)v24;
    *(_QWORD *)&v53[16] = 0LL;
    KiAcquirePrcbLocksForIsolationUnit((__int64)v24, 1, &v53[8]);
    v32 = *(_QWORD *)v53;
    *(_BYTE *)(a1 + 516) = v30;
    if ( !*(_QWORD *)(v32 + 16) )
    {
      v33 = *(_DWORD *)(a1 + 120) >> 1;
      v51 = v32;
      v31 = v33 & 1;
      if ( !(_DWORD)v31 )
      {
        v36 = &v51;
        v35 = 1;
        do
        {
LABEL_37:
          v37 = v36[v2];
          *(_BYTE *)(*(_QWORD *)(v37 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v37 + 56) + 64LL)) & 7;
          KiUpdateThreadQosGroupingSummaries(v37);
          ++v2;
        }
        while ( v2 < v35 );
        v25 = v50;
        v26 = v50;
        goto LABEL_39;
      }
      if ( (_DWORD)v31 == 1 )
      {
        v34 = *(unsigned __int8 **)(v32 + 36632);
        v35 = *v34;
        v36 = (__int64 *)(v34 + 8);
      }
      else
      {
        v36 = 0LL;
        v35 = 0;
      }
      if ( v35 )
      {
        goto LABEL_37;
      }
      v25 = 0;
      v26 = 0;
    }
LABEL_39:
    KiReleaseThreadStateLock(v31, (__int64)v53);
  }
  Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
  if ( v30 == 4 )
  {
    if ( KiCheckPreferredHeteroProcessor(a1, (__int64)v24, 1) )
    {
      v24->QuantumEnd = 1;
      v25 = 1;
    }
    else
    {
      v26 = 1;
    }
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
  if ( v25 )
  {
    KiSendSoftwareInterrupt(v24->Number, 2);
  }
  if ( v26 )
  {
    KeCheckAndApplyBamQos((__int64)v24, a1);
  }
LABEL_50:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v49);
  }
  result = v49;
  __writecr8(v49);
  return result;
}
