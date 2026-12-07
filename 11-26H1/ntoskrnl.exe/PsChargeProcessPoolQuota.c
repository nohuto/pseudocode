/*
 * XREFs of PsChargeProcessPoolQuota
 * Callers:
 *     PsChargePoolQuota
 * Callees:
 *     PspExpandQuota
 */

NTSTATUS __stdcall PsChargeProcessPoolQuota(PEPROCESS Process, POOL_TYPE PoolType, ULONG_PTR Amount)
{
  unsigned int v6; // r10d
  _KSCHEDULING_GROUP *SchedulingGroup; // rax
  __int64 v8; // r13
  char v9; // r12
  unsigned __int64 *v10; // rbx
  unsigned __int64 v11; // r14
  char v12; // r8
  volatile __int64 *v13; // r15
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  bool v16; // zf
  signed __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 *v22; // r8
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v26; // rax
  signed __int32 v27[8]; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int64 v28; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+98h] [rbp+20h]

  if ( Process == PsInitialSystemProcess )
  {
    return 0;
  }
  v6 = PoolType == PagedPool;
  SchedulingGroup = Process[1].SchedulingGroup;
  v29 = v6;
  v8 = PoolType == PagedPool;
  v9 = PspResourceFlags[8 * v8];
  v10 = (unsigned __int64 *)(&SchedulingGroup->Policy + 16 * v8);
  _m_prefetchw(v10);
  v11 = *v10;
  _InterlockedOr(v27, 0);
  v12 = v9 & 1;
  v13 = (volatile __int64 *)((char *)SchedulingGroup + ((v8 << 7) | 0x48));
  while ( 2 )
  {
    v14 = v10[8];
LABEL_4:
    v28 = v14;
    while ( 1 )
    {
      v15 = v11 + Amount;
      if ( v11 + Amount < v11 )
      {
        return *(_DWORD *)&PspResourceFlags[8 * v8 + 4];
      }
      if ( v15 <= v14 )
      {
        break;
      }
      if ( !v12 || !v10[10] )
      {
        return *(_DWORD *)&PspResourceFlags[8 * v8 + 4];
      }
      v26 = _InterlockedExchange64(v13, 0LL);
      if ( v26 )
      {
        v14 = v26 + _InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 8, v26);
        goto LABEL_4;
      }
      if ( !PspExpandQuota(v6, (__int64)v10, v11, Amount, &v28) )
      {
        return *(_DWORD *)&PspResourceFlags[8 * v8 + 4];
      }
      v14 = v28;
      v12 = v9 & 1;
      v6 = v29;
    }
    v17 = _InterlockedCompareExchange64((volatile signed __int64 *)v10, v15, v11);
    v16 = v11 == v17;
    v11 = v17;
    if ( !v16 )
    {
      continue;
    }
    break;
  }
  _m_prefetchw(v10 + 1);
  v18 = v10[1];
  do
  {
    if ( v15 <= v18 )
    {
      break;
    }
    v19 = v18;
    v18 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 1, v15, v18);
  }
  while ( v18 != v19 );
  if ( (v9 & 4) != 0 )
  {
    v20 = 512LL;
    if ( PoolType == PagedPool )
    {
      v20 = 520LL;
    }
    v21 = Amount + _InterlockedExchangeAdd64((volatile signed __int64 *)((char *)&Process->Header.Lock + v20), Amount);
    v22 = &Process[1].DeepFreezeStartTime + (PoolType == PagedPool);
    _m_prefetchw(v22);
    v23 = *v22;
    do
    {
      if ( v21 <= v23 )
      {
        break;
      }
      v24 = v23;
      v23 = _InterlockedCompareExchange64((volatile signed __int64 *)v22, v21, v23);
    }
    while ( v23 != v24 );
  }
  return 0;
}
