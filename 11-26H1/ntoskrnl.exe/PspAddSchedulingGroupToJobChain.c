/*
 * XREFs of PspAddSchedulingGroupToJobChain
 * Callers:
 *     NtSetInformationJobObject
 *     PspEstablishJobHierarchy
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInsertSchedulingGroup
 *     ObfReferenceObjectWithTag
 *     PspAllocateRateControl
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspFreeRateControl
 */

__int64 __fastcall PspAddSchedulingGroupToJobChain(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *Pool2; // rax
  __int64 v6; // rax
  __int64 v8; // rsi
  __int64 v9; // r14
  struct _KSCHEDULING_GROUP **v10; // rdi
  __int64 v11; // r15
  struct _KSCHEDULING_GROUP *v12; // r14
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *RateControl; // rax
  _QWORD *v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rdi
  PVOID *v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  _QWORD P[2]; // [rsp+30h] [rbp-10h] BYREF

  P[1] = P;
  v3 = P;
  P[0] = P;
  if ( a2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'bJsP');
    v3 = Pool2;
    if ( Pool2 )
    {
      Pool2[2] = a2;
      v6 = P[0];
      if ( *(_QWORD **)(P[0] + 8LL) == P )
      {
        *v3 = P[0];
        v3[1] = P;
        *(_QWORD *)(v6 + 8) = v3;
        P[0] = v3;
        goto LABEL_8;
      }
LABEL_4:
      __fastfail(3u);
    }
    return 3221225626LL;
  }
  else
  {
LABEL_8:
    while ( a1 && (*(_DWORD *)(a1 + 1552) & 0x20) == 0 )
    {
      RateControl = PspAllocateRateControl(2);
      *(_QWORD *)(a1 + 1240) = RateControl;
      if ( !RateControl )
      {
        goto LABEL_26;
      }
      *((_DWORD *)RateControl + 33) |= 3u;
      *((_DWORD *)RateControl + 32) = 655370000;
      *(_DWORD *)(*(_QWORD *)(a1 + 1240) + 44LL) = *((_DWORD *)RateControl + 32);
      *(_DWORD *)(*(_QWORD *)(a1 + 1240) + 40LL) |= 0x40u;
      v16 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'bJsP');
      v3 = v16;
      if ( !v16 )
      {
        PspFreeRateControl(*(PVOID **)(a1 + 1240), 2);
        *(_QWORD *)(a1 + 1240) = 0LL;
LABEL_26:
        while ( 1 )
        {
          v18 = (_QWORD *)P[0];
          if ( (_QWORD *)P[0] == P )
          {
            return 3221225626LL;
          }
          v19 = *(_QWORD *)(P[0] + 16LL);
          v20 = *(PVOID **)(v19 + 1240);
          if ( v20 )
          {
            PspFreeRateControl(v20, 2);
            *(_QWORD *)(v19 + 1240) = 0LL;
            _InterlockedAnd((volatile signed __int32 *)(v19 + 1552), 0xFFFFFFDF);
          }
          v21 = *v18;
          if ( *(_QWORD **)(*v18 + 8LL) != v18 )
          {
            goto LABEL_4;
          }
          v22 = (_QWORD *)v18[1];
          if ( (_QWORD *)*v22 != v18 )
          {
            goto LABEL_4;
          }
          *v22 = v21;
          *(_QWORD *)(v21 + 8) = v22;
          ExFreePoolWithTag(v18, 'bJsP');
        }
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 1552), 0x20u);
      v16[2] = a1;
      v17 = P[0];
      if ( *(_QWORD **)(P[0] + 8LL) != P )
      {
        goto LABEL_4;
      }
      *v3 = P[0];
      v3[1] = P;
      *(_QWORD *)(v17 + 8) = v3;
      P[0] = v3;
      a1 = *(_QWORD *)(a1 + 1304);
    }
    while ( v3 != P )
    {
      v8 = v3[2];
      v9 = *(_QWORD *)(v8 + 1304);
      v10 = (struct _KSCHEDULING_GROUP **)(v8 + 1248);
      v11 = *(_QWORD *)(v8 + 1240);
      if ( v9 )
      {
        v12 = (struct _KSCHEDULING_GROUP *)(*(_QWORD *)(v9 + 1240) + 128LL);
      }
      else
      {
        v12 = *v10;
        if ( PsCpuFairShareEnabled && v12 )
        {
          ObfReferenceObjectWithTag(*(PVOID *)(v8 + 1344), 'bJsP');
        }
      }
      KeInsertSchedulingGroup((struct _KSCHEDULING_GROUP *)(v11 + 128), *(_KSCHEDULING_GROUP_POLICY *)(v11 + 128), v12);
      if ( *v10 )
      {
        PspEnumJobsAndProcessesInJobHierarchy(
          (_QWORD *)v8,
          (__int64)PspSetCpuRateControlJobPreCallback,
          (__int64)PspSetCpuRateControlJobPostCallback,
          0LL,
          0LL,
          8);
      }
      PspEnumJobsAndProcessesInJobHierarchy(
        (_QWORD *)v8,
        (__int64)PspSetCpuRateControlJobPreCallback,
        (__int64)PspSetCpuRateControlJobPostCallback,
        0LL,
        *(_QWORD *)(v8 + 1240),
        8);
      v13 = *v3;
      if ( *(_QWORD **)(*v3 + 8LL) != v3 )
      {
        goto LABEL_4;
      }
      v14 = (_QWORD *)v3[1];
      if ( (_QWORD *)*v14 != v3 )
      {
        goto LABEL_4;
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      ExFreePoolWithTag(v3, 'bJsP');
      v3 = (_QWORD *)P[0];
    }
    return 0LL;
  }
}
