/*
 * XREFs of ExpReturnPoolQuota
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExFreeHeapPool
 *     ExpAllocatePoolWithTagFromNode
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PspReturnResourceQuota
 */

void __fastcall ExpReturnPoolQuota(
        struct _KPROCESS *BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        __int16 a3,
        unsigned int a4)
{
  __int64 *SchedulingGroup; // r12
  __int64 v8; // rdi
  __int64 v9; // r13
  volatile signed __int64 *v10; // r14
  unsigned __int64 v11; // rbp
  __int64 v12; // r10
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  ULONG_PTR BugCheckParameter4; // r8
  unsigned __int64 v18; // r9
  signed __int64 v19; // rdx
  bool v20; // zf
  signed __int64 v21; // rax
  unsigned __int64 v22; // rbx
  __int64 v23; // rax
  volatile signed __int64 *p_ExtendedFeatureDisableMask; // rdi
  signed __int64 v25; // rbx
  bool v26; // cc
  signed __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // r8
  char v30; // [rsp+70h] [rbp+8h]
  _BOOL8 BugCheckParameter2a; // [rsp+80h] [rbp+18h]

  if ( BugCheckParameter2 != PsInitialSystemProcess )
  {
    SchedulingGroup = (__int64 *)BugCheckParameter2[1].SchedulingGroup;
    v8 = a3 & 0x100;
    BugCheckParameter2a = v8 != 0;
    v30 = PspResourceFlags[8 * BugCheckParameter2a];
    v9 = v8 != 0 ? 0x80 : 0;
    v10 = (__int64 *)((char *)SchedulingGroup + v9);
    _m_prefetchw((char *)SchedulingGroup + v9);
    v11 = *(__int64 *)((char *)SchedulingGroup + v9);
    v12 = 8LL;
    if ( (a3 & 0x100) != 0 )
    {
      v12 = 24LL;
    }
    v13 = 10LL;
    if ( (_DWORD)v8 )
    {
      v13 = 26LL;
    }
    v14 = SchedulingGroup[v12];
    if ( SchedulingGroup[v13] )
    {
      v15 = ((unsigned __int128)-(__int128)(unsigned int)v8 >> 64) & 0x38;
      if ( v14 > v11 )
      {
        v16 = *(__int64 *)((char *)&qword_140F0B2E8 + v15);
        if ( v14 - v11 > v16 )
        {
          if ( v16 > BugCheckParameter3 )
          {
            v16 = BugCheckParameter3;
          }
          if ( v14 == _InterlockedCompareExchange64(&SchedulingGroup[v12], v14 - v16, v14) )
          {
            v28 = 9LL;
            if ( v8 )
            {
              v28 = 25LL;
            }
            if ( v16 + _InterlockedExchangeAdd64(&SchedulingGroup[v28], v16) > *(__int64 *)((char *)&qword_140F0B2E8
                                                                                          + v15) )
            {
              v29 = _InterlockedExchange64(&SchedulingGroup[v28], 0LL);
              if ( v29 )
              {
                PspReturnResourceQuota(v8 != 0, (__int64)SchedulingGroup + v9, v29, 0);
              }
            }
          }
        }
      }
    }
    BugCheckParameter4 = BugCheckParameter3;
    while ( 1 )
    {
      do
      {
        v18 = v11;
        if ( BugCheckParameter4 < v11 )
        {
          v18 = BugCheckParameter4;
        }
        v19 = 0LL;
        if ( BugCheckParameter4 < v11 )
        {
          v19 = v11 - BugCheckParameter4;
        }
        v21 = _InterlockedCompareExchange64(v10, v19, v11);
        v20 = v11 == v21;
        v11 = v21;
      }
      while ( !v20 );
      BugCheckParameter4 -= v18;
      if ( !BugCheckParameter4 )
      {
        break;
      }
      if ( SchedulingGroup == &PspSystemQuotaBlock )
      {
        KeBugCheckEx(0x21u, (ULONG_PTR)BugCheckParameter2, BugCheckParameter2a, BugCheckParameter3, BugCheckParameter4);
      }
      SchedulingGroup = &PspSystemQuotaBlock;
      v10 = (__int64 *)((char *)&PspSystemQuotaBlock + v9);
      _m_prefetchw((char *)&PspSystemQuotaBlock + v9);
      v11 = *(__int64 *)((char *)&PspSystemQuotaBlock + v9);
    }
    if ( (v30 & 4) != 0 )
    {
      v22 = -(__int64)BugCheckParameter3;
      v23 = 512LL;
      if ( v8 )
      {
        v23 = 520LL;
      }
      _InterlockedAdd64((volatile signed __int64 *)((char *)&BugCheckParameter2->Header.Lock + v23), v22);
    }
  }
  p_ExtendedFeatureDisableMask = (volatile signed __int64 *)&BugCheckParameter2[-1].ExtendedFeatureDisableMask;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(&BugCheckParameter2[-1].ExtendedFeatureDisableMask, 0xFFFFFFFFLL, a4);
  }
  v25 = _InterlockedExchangeAdd64(p_ExtendedFeatureDisableMask, 0xFFFFFFFFFFFFFFFFuLL);
  v26 = v25 <= 1;
  v27 = v25 - 1;
  if ( v26 )
  {
    if ( *(_QWORD *)&BugCheckParameter2[-1].PrimaryGroup )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ LOBYTE(BugCheckParameter2[-1].CpuPartitionList.Flink) ^ BYTE1(p_ExtendedFeatureDisableMask))],
        (ULONG_PTR)BugCheckParameter2,
        3uLL,
        *(_QWORD *)&BugCheckParameter2[-1].PrimaryGroup);
    }
    if ( v27 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)BugCheckParameter2, 4uLL, v27);
    }
    ObpDeferObjectDeletion((signed __int64)&BugCheckParameter2[-1].ExtendedFeatureDisableMask);
  }
}
