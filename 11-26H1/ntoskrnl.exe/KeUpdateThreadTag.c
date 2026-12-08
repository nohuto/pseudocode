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
  int v4; // r12d
  char v5; // cl
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned __int8 CurrentIrql; // cl
  __int64 v10; // rcx
  int v11; // r13d
  __int64 v12; // rdx
  int v13; // ecx
  _BYTE *v14; // rax
  unsigned int v15; // esi
  __int64 *v16; // r15
  __int64 v17; // r14
  __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  __int64 v20; // rsi
  BOOL v21; // eax
  struct _KPRCB *v22; // rsi
  char v23; // r14
  char v24; // r15
  char v25; // al
  struct _KPRCB *v26; // r8
  signed __int32 *SchedulerAssist; // rdx
  int v28; // r12d
  unsigned __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // ecx
  unsigned __int8 *v32; // rax
  unsigned int v33; // r14d
  __int64 *v34; // r15
  __int64 v35; // r8
  struct _KPRCB *CurrentPrcb; // rax
  __int64 result; // rax
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  int v40; // ecx
  _BYTE *v41; // rax
  unsigned int v42; // esi
  __int64 *v43; // r14
  unsigned int v44; // r15d
  __int64 v45; // rcx
  char v46; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v47; // [rsp+31h] [rbp-CFh] BYREF
  char v48; // [rsp+32h] [rbp-CEh]
  __int64 v49; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v50; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v51[24]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v52; // [rsp+60h] [rbp-A0h]
  _OWORD v53[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v54; // [rsp+90h] [rbp-70h]
  __int64 v55; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v56[33]; // [rsp+A8h] [rbp-58h] BYREF
  int v57; // [rsp+208h] [rbp+108h] BYREF

  v57 = a2;
  v2 = 0;
  v47 = 0;
  KiAcquireThreadLockRaiseToDpc(a1, &v47);
  if ( *(unsigned __int8 *)(a1 + 124) == v57 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_50;
  }
  if ( (struct _KTHREAD *)a1 != KeGetCurrentThread() )
  {
    v46 = 0;
    v54 = 0LL;
    memset(v53, 0, sizeof(v53));
    v4 = KiAcquireThreadStateLockForWrite(a1, (__int64 *)v53);
    v49 = *(_QWORD *)&v53[0];
    if ( v4 != 2 && !*(_WORD *)(a1 + 114) )
    {
      v5 = v57;
      if ( v57 )
      {
        _interlockedbittestandset((volatile signed __int32 *)a1, 0x14u);
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)a1, 0x14u);
      }
      *(_BYTE *)(a1 + 124) = v5;
LABEL_17:
      v11 = KiComputeThreadQos(a1);
      if ( v11 == *(unsigned __int8 *)(a1 + 516) )
      {
        goto LABEL_46;
      }
      v12 = *(_QWORD *)&v53[0];
      *(_BYTE *)(a1 + 516) = v11;
      if ( v4 == 2 )
      {
        if ( !*(_QWORD *)(v12 + 16) )
        {
          v13 = *(_DWORD *)(a1 + 120) >> 1;
          v50 = v12;
          if ( (v13 & 1) == 0 )
          {
            v16 = &v50;
            v15 = 1;
LABEL_22:
            v17 = 0LL;
            do
            {
              v18 = v16[v17];
              *(_BYTE *)(*(_QWORD *)(v18 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v18 + 56) + 64LL)) & 7;
              KiUpdateThreadQosGroupingSummaries(v18);
              v17 = (unsigned int)(v17 + 1);
            }
            while ( (unsigned int)v17 < v15 );
            Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
LABEL_25:
            v20 = v49;
            if ( v11 == 4 )
            {
              v21 = KiCheckPreferredHeteroProcessor(a1, v49, 1);
              if ( KeHeteroSystemQos || v21 )
              {
                *(_BYTE *)(v20 + 14649) = 1;
                v46 = 1;
              }
            }
            goto LABEL_48;
          }
          v14 = *(_BYTE **)(v12 + 36632);
          v15 = (unsigned __int8)*v14;
          v16 = (__int64 *)(v14 + 8);
          if ( *v14 )
          {
            goto LABEL_22;
          }
        }
        goto LABEL_46;
      }
      if ( v4 != 3 )
      {
LABEL_46:
        Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
        if ( v4 == 2 )
        {
          goto LABEL_25;
        }
LABEL_47:
        v20 = v49;
LABEL_48:
        KiReleaseThreadStateLock(v19, (__int64)v53);
        *(_QWORD *)(a1 + 64) = 0LL;
        Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
        if ( v46 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          *(_DWORD *)&v51[8] = *(_DWORD *)(v20 + 36);
          *(_QWORD *)v51 = 6LL;
          ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
          *(_QWORD *)&v51[12] = 0LL;
          HalpInterruptSendIpi((__int64)v51, 0x2Fu);
        }
        goto LABEL_50;
      }
      v40 = *(_DWORD *)(a1 + 120) >> 1;
      v50 = v12;
      if ( (v40 & 1) != 0 )
      {
        v41 = *(_BYTE **)(v12 + 36632);
        v42 = (unsigned __int8)*v41;
        v43 = (__int64 *)(v41 + 8);
        if ( !*v41 )
        {
LABEL_71:
          Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
          goto LABEL_47;
        }
      }
      else
      {
        v43 = &v50;
        v42 = 1;
      }
      v44 = 0;
      do
      {
        v45 = v43[v44];
        *(_BYTE *)(*(_QWORD *)(v45 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v45 + 56) + 64LL)) & 7;
        KiUpdateThreadQosGroupingSummaries(v45);
        ++v44;
      }
      while ( v44 < v42 );
      goto LABEL_71;
    }
    memset_0(v56, 0, 0x100uLL);
    v55 = 2097153LL;
    memset_0(v56, 0, 0x100uLL);
    v6 = *(unsigned int *)(a1 + 536);
    LODWORD(v6) = v6 & 0x7FFFFFFF;
    v7 = *((_DWORD *)KiGlobalState + v6);
    v8 = v7 >> 6;
    if ( (unsigned __int16)v55 <= (unsigned int)v8 )
    {
      if ( WORD1(v55) <= (unsigned int)v8 )
      {
        goto LABEL_10;
      }
      LOWORD(v55) = v8 + 1;
    }
    v56[(unsigned int)v8] = v56[v8] | (1LL << (v7 & 0x3F));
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
    *(_QWORD *)&v51[8] = &v57;
    *(_QWORD *)v51 = a1;
    *(_QWORD *)&v52 = KiIpiUpdateThreadTag;
    *(_QWORD *)&v51[16] = 0LL;
    KiIpiSendRequest((__int64)KeGetCurrentPrcb(), 0, (unsigned __int16 *)&v55, v51, 5LL);
    KiIpiStallOnPacketTargetsPrcb(v10, (__int64)KeGetCurrentPrcb());
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
    }
    __writecr8(2uLL);
    goto LABEL_17;
  }
  v22 = KeGetCurrentPrcb();
  v23 = 0;
  v48 = 0;
  v24 = 0;
  _disable();
  KiEndThreadCycleAccumulation((__int64)v22, a1, 0LL, 0);
  v25 = v57;
  if ( v57 )
  {
    _interlockedbittestandset((volatile signed __int32 *)a1, 0x14u);
  }
  else
  {
    _interlockedbittestandreset((volatile signed __int32 *)a1, 0x14u);
  }
  *(_BYTE *)(a1 + 124) = v25;
  KiStartThreadCycleAccumulation((__int64)v22, a1, 0LL);
  v26 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v26->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v38 = *SchedulerAssist;
    do
    {
      v39 = v38;
      v38 = _InterlockedCompareExchange(SchedulerAssist, v38 & 0xFFDFFFFF, v38);
    }
    while ( v39 != v38 );
    if ( (v38 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v26);
    }
  }
  _enable();
  v28 = KiComputeThreadQos(a1);
  if ( v28 != *(unsigned __int8 *)(a1 + 516) )
  {
    v52 = 0LL;
    *(_OWORD *)v51 = (unsigned __int64)v22;
    *(_QWORD *)&v51[16] = 0LL;
    KiAcquirePrcbLocksForIsolationUnit((__int64)v22, 1, &v51[8]);
    v30 = *(_QWORD *)v51;
    *(_BYTE *)(a1 + 516) = v28;
    if ( !*(_QWORD *)(v30 + 16) )
    {
      v31 = *(_DWORD *)(a1 + 120) >> 1;
      v49 = v30;
      v29 = v31 & 1;
      if ( !(_DWORD)v29 )
      {
        v34 = &v49;
        v33 = 1;
        do
        {
LABEL_37:
          v35 = v34[v2];
          *(_BYTE *)(*(_QWORD *)(v35 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v35 + 56) + 64LL)) & 7;
          KiUpdateThreadQosGroupingSummaries(v35);
          ++v2;
        }
        while ( v2 < v33 );
        v23 = v48;
        v24 = v48;
        goto LABEL_39;
      }
      if ( (_DWORD)v29 == 1 )
      {
        v32 = *(unsigned __int8 **)(v30 + 36632);
        v33 = *v32;
        v34 = (__int64 *)(v32 + 8);
      }
      else
      {
        v34 = 0LL;
        v33 = 0;
      }
      if ( v33 )
      {
        goto LABEL_37;
      }
      v23 = 0;
      v24 = 0;
    }
LABEL_39:
    KiReleaseThreadStateLock(v29, (__int64)v51);
  }
  Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
  if ( v28 == 4 )
  {
    if ( KiCheckPreferredHeteroProcessor(a1, (__int64)v22, 1) )
    {
      v22->QuantumEnd = 1;
      v23 = 1;
    }
    else
    {
      v24 = 1;
    }
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage();
  if ( v23 )
  {
    KiSendSoftwareInterrupt(v22->Number, 2);
  }
  if ( v24 )
  {
    KeCheckAndApplyBamQos((__int64)v22, a1);
  }
LABEL_50:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v47);
  }
  result = v47;
  __writecr8(v47);
  return result;
}
