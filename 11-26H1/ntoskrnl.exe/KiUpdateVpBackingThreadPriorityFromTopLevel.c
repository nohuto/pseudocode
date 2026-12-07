/*
 * XREFs of KiUpdateVpBackingThreadPriorityFromTopLevel
 * Callers:
 *     KeSetThreadSchedulerAssist
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 * Callees:
 *     EtwTraceXSchedulerPriorityUpdate
 *     KiAcquireThreadStateLockForWrite
 *     KiComputeThreadPriority
 *     KiPrcbArrayForIsolationWidth
 *     KiReadGuestSchedulerAssistPriority
 *     KiReleaseThreadStateLock
 *     KiSetPriorityThread
 *     KiUpdateThreadQosGroupingSummaries
 */

void __fastcall KiUpdateVpBackingThreadPriorityFromTopLevel(
        struct _KTHREAD *a1,
        struct _SINGLE_LIST_ENTRY *a2,
        char a3)
{
  bool v4; // zf
  int v7; // eax
  int SchedulerAssistPriorityFloor; // edx
  int v9; // r12d
  unsigned __int8 v10; // r8
  unsigned __int8 v11; // al
  int Priority; // r13d
  unsigned int v13; // eax
  unsigned int v14; // r14d
  int BamQosLevelFromAssistPage; // ecx
  _DWORD *SchedulerAssist; // rdx
  volatile unsigned __int8 v17; // di
  int v18; // eax
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  int v22; // ecx
  unsigned __int8 *v23; // rax
  unsigned int v24; // edi
  __int64 *v25; // r15
  __int64 v26; // rsi
  __int64 v27; // rcx
  int v28; // edx
  unsigned int v29; // esi
  unsigned int v30; // edi
  __int64 v31; // r15
  __int64 v32; // rcx
  unsigned __int8 v33; // al
  __int64 v34; // [rsp+30h] [rbp-40h] BYREF
  __int64 v35; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v36[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v37; // [rsp+60h] [rbp-10h]
  __int64 v38; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v39; // [rsp+C8h] [rbp+58h] BYREF

  v4 = (*((_DWORD *)&a1->0 + 1) & 0x400000) == 0;
  v34 = 0LL;
  if ( !v4 )
  {
    _InterlockedOr((volatile signed __int32 *)a1->SchedulerAssist, 0x100000u);
  }
  v7 = KiReadGuestSchedulerAssistPriority((__int64)a1, &v34);
  SchedulerAssistPriorityFloor = a1->SchedulerAssistPriorityFloor;
  v9 = v7;
  if ( v7 != SchedulerAssistPriorityFloor )
  {
    v10 = a1->PriorityFloorCounts[(char)v7];
    if ( v10 == 0xFF )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)a1, (char)v7, 1uLL, 0LL);
    }
    a1->PriorityFloorCounts[(char)v7] = v10 + 1;
    a1->PriorityFloorSummary |= 1 << v7;
    if ( SchedulerAssistPriorityFloor != 32 )
    {
      v33 = a1->PriorityFloorCounts[(char)SchedulerAssistPriorityFloor];
      if ( !v33 )
      {
        KeBugCheckEx(0x157u, (ULONG_PTR)a1, (char)SchedulerAssistPriorityFloor, 2uLL, 0LL);
      }
      v11 = v33 - 1;
      a1->PriorityFloorCounts[(char)SchedulerAssistPriorityFloor] = v11;
      if ( !v11 )
      {
        a1->PriorityFloorSummary ^= 1 << SchedulerAssistPriorityFloor;
      }
    }
    a1->SchedulerAssistPriorityFloor = v9;
  }
  Priority = a1->Priority;
  if ( !a3 )
  {
    a1->DecayBoost = 0;
    a1->PriorityDecrement &= 0xF00Fu;
  }
  v13 = KiComputeThreadPriority(a1, 0, 0);
  v14 = v13;
  if ( v13 != Priority )
  {
    KiSetPriorityThread((unsigned __int64)a1, a2, (unsigned __int64 *)v13);
  }
  BamQosLevelFromAssistPage = a1->BamQosLevelFromAssistPage;
  if ( !(_BYTE)BamQosLevelFromAssistPage )
  {
    goto LABEL_20;
  }
  SchedulerAssist = a1->SchedulerAssist;
  if ( SchedulerAssist
    && (SchedulerAssist[7]
     || SchedulerAssist[8]
     || (SchedulerAssist[5] & 0x4000) != 0
     || (*SchedulerAssist & 0x200000) != 0) )
  {
    BamQosLevelFromAssistPage = 0;
LABEL_20:
    v17 = 0;
    goto LABEL_21;
  }
  v17 = a1->BamQosLevelFromAssistPage;
LABEL_21:
  if ( BamQosLevelFromAssistPage == (unsigned __int8)a1->BamQosLevel )
  {
    goto LABEL_22;
  }
  memset(v36, 0, sizeof(v36));
  v37 = 0LL;
  v18 = KiAcquireThreadStateLockForWrite((__int64)a1, (__int64 *)v36);
  v20 = *(_QWORD *)&v36[0];
  a1->BamQosLevel = v17;
  v21 = v18 - 2;
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      v35 = v20;
      v28 = (*((_DWORD *)&a1->0 + 1) >> 1) & 1;
      v39 = 0LL;
      LODWORD(v38) = 0;
      KiPrcbArrayForIsolationWidth((__int64)&v35, v28, &v39, &v38);
      v29 = v38;
      v30 = 0;
      if ( (_DWORD)v38 )
      {
        v31 = v39;
        do
        {
          v32 = *(_QWORD *)(v31 + 8LL * v30);
          *(_BYTE *)(*(_QWORD *)(v32 + 56) + 64LL) ^= (a1->BamQosLevel ^ *(_BYTE *)(*(_QWORD *)(v32 + 56) + 64LL)) & 7;
          KiUpdateThreadQosGroupingSummaries(v32);
          ++v30;
        }
        while ( v30 < v29 );
      }
    }
    goto LABEL_36;
  }
  if ( !*(_QWORD *)(v20 + 16) )
  {
    v22 = *((_DWORD *)&a1->0 + 1) >> 1;
    v38 = v20;
    v19 = v22 & 1;
    if ( (_DWORD)v19 )
    {
      if ( (_DWORD)v19 != 1 )
      {
        goto LABEL_36;
      }
      v23 = *(unsigned __int8 **)(v20 + 36632);
      v24 = *v23;
      v25 = (__int64 *)(v23 + 8);
      if ( !(_BYTE)v24 )
      {
        goto LABEL_36;
      }
    }
    else
    {
      v25 = &v38;
      v24 = 1;
    }
    v26 = 0LL;
    do
    {
      v27 = v25[v26];
      *(_BYTE *)(*(_QWORD *)(v27 + 56) + 64LL) ^= (a1->BamQosLevel ^ *(_BYTE *)(*(_QWORD *)(v27 + 56) + 64LL)) & 7;
      KiUpdateThreadQosGroupingSummaries(v27);
      v26 = (unsigned int)(v26 + 1);
    }
    while ( (unsigned int)v26 < v24 );
  }
LABEL_36:
  KiReleaseThreadStateLock(v19, (__int64)v36);
LABEL_22:
  if ( (*((_DWORD *)&a1->0 + 1) & 0x400000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)a1->SchedulerAssist, 0xFFEFFFFF);
  }
  if ( Priority != v14 && (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
  {
    EtwTraceXSchedulerPriorityUpdate((__int64)a1, Priority, v9, v14, (char *)&v34);
  }
}
