/*
 * XREFs of PsReturnPoolQuota
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PspLockQuotaExpansion
 *     PspUnlockQuotaExpansion
 */

void __stdcall PsReturnPoolQuota(PEPROCESS Process, POOL_TYPE PoolType, ULONG_PTR Amount)
{
  __int64 *SchedulingGroup; // r13
  __int64 v7; // rax
  volatile signed __int64 *v8; // r15
  unsigned __int64 v9; // rbp
  __int64 v10; // r8
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r12
  ULONG_PTR v14; // r9
  ULONG_PTR BugCheckParameter4; // rcx
  unsigned __int64 v16; // r9
  signed __int64 v17; // r8
  bool v18; // zf
  signed __int64 v19; // rax
  unsigned __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rax
  BOOL v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+40h] [rbp-48h]
  _BOOL8 BugCheckParameter2; // [rsp+48h] [rbp-40h]
  KIRQL v27; // [rsp+90h] [rbp+8h] BYREF
  char v28; // [rsp+A8h] [rbp+20h]

  if ( Process != PsInitialSystemProcess )
  {
    SchedulingGroup = (__int64 *)Process[1].SchedulingGroup;
    v23 = PoolType == PagedPool;
    BugCheckParameter2 = PoolType == PagedPool;
    v28 = PspResourceFlags[8 * BugCheckParameter2];
    v7 = 0LL;
    if ( PoolType == PagedPool )
    {
      v7 = 16LL;
    }
    v25 = v7 * 8;
    v8 = &SchedulingGroup[v7];
    _m_prefetchw(&SchedulingGroup[v7]);
    v9 = SchedulingGroup[v7];
    v10 = 8LL;
    v11 = 10LL;
    if ( PoolType == PagedPool )
    {
      v10 = 24LL;
      v11 = 26LL;
    }
    v12 = SchedulingGroup[v10];
    if ( SchedulingGroup[v11] )
    {
      v13 = 0LL;
      if ( PoolType == PagedPool )
      {
        v13 = 56LL;
      }
      if ( v12 > v9 )
      {
        v14 = qword_140F0B2E8[v13 / 8];
        if ( v12 - v9 > v14 )
        {
          if ( v14 > Amount )
          {
            v14 = Amount;
          }
          if ( v12 == _InterlockedCompareExchange64(&SchedulingGroup[v10], v12 - v14, v12) )
          {
            v22 = 9LL;
            if ( PoolType == PagedPool )
            {
              v22 = 25LL;
            }
            if ( v14 + _InterlockedExchangeAdd64(&SchedulingGroup[v22], v14) > qword_140F0B2E8[v13 / 8] )
            {
              v24 = _InterlockedExchange64(&SchedulingGroup[v22], 0LL);
              if ( v24 )
              {
                v27 = 0;
                PspLockQuotaExpansion(&PspQuotaExpansionDescriptors[v13 / 4], &v27);
                guard_dispatch_icall_no_overrides(v23, v24);
                PspUnlockQuotaExpansion((__int64)&PspQuotaExpansionDescriptors[v13 / 4], v27);
              }
            }
          }
        }
      }
    }
    BugCheckParameter4 = Amount;
    while ( 1 )
    {
      do
      {
        v16 = v9;
        if ( BugCheckParameter4 < v9 )
        {
          v16 = BugCheckParameter4;
        }
        v17 = 0LL;
        if ( BugCheckParameter4 < v9 )
        {
          v17 = v9 - BugCheckParameter4;
        }
        v19 = _InterlockedCompareExchange64(v8, v17, v9);
        v18 = v9 == v19;
        v9 = v19;
      }
      while ( !v18 );
      BugCheckParameter4 -= v16;
      if ( !BugCheckParameter4 )
      {
        break;
      }
      if ( SchedulingGroup == &PspSystemQuotaBlock )
      {
        KeBugCheckEx(0x21u, (ULONG_PTR)Process, BugCheckParameter2, Amount, BugCheckParameter4);
      }
      SchedulingGroup = &PspSystemQuotaBlock;
      v8 = (__int64 *)((char *)&PspSystemQuotaBlock + v25);
      _m_prefetchw((char *)&PspSystemQuotaBlock + v25);
      v9 = *(__int64 *)((char *)&PspSystemQuotaBlock + v25);
    }
    if ( (v28 & 4) != 0 )
    {
      v20 = -(__int64)Amount;
      v21 = 512LL;
      if ( PoolType == PagedPool )
      {
        v21 = 520LL;
      }
      _InterlockedAdd64((volatile signed __int64 *)((char *)&Process->Header.Lock + v21), v20);
    }
  }
}
