/*
 * XREFs of PspChargeQuota
 * Callers:
 *     MiChargeFullProcessCommitment
 *     MiInsertVadCharges
 *     ObInsertObjectEx
 *     ObpIncrementHandleCountEx
 *     ObSetSecurityDescriptorInfo
 *     PsChargeProcessPagedPoolQuota
 *     PsChargeProcessQuota
 *     PsChargeSharedPoolQuota
 *     RtlpAllocateAtom
 *     SeDefaultObjectMethod
 * Callees:
 *     PspExpandQuota
 */

__int64 __fastcall PspChargeQuota(__int64 a1, __int64 a2, signed int a3, unsigned __int64 a4)
{
  unsigned int v4; // r10d
  char v5; // r15
  __int64 v6; // r13
  __int64 v8; // r14
  __int64 v10; // r12
  __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  char v13; // r8
  volatile __int64 *v14; // r14
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  bool v17; // zf
  signed __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v25; // rcx
  signed __int32 v26[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp+20h] BYREF

  v4 = a3;
  v5 = PspResourceFlags[8 * a3];
  v6 = 8LL * a3;
  v8 = (__int64)a3 << 7;
  v10 = a3;
  v11 = v8 + a1;
  _m_prefetchw((const void *)(v8 + a1));
  v12 = *(_QWORD *)(v8 + a1);
  _InterlockedOr(v26, 0);
  v13 = v5 & 1;
  v14 = (volatile __int64 *)(a1 + (v8 | 0x48));
  while ( 2 )
  {
    v15 = *(_QWORD *)(v11 + 64);
LABEL_3:
    v28 = v15;
    while ( 1 )
    {
      v16 = v12 + a4;
      if ( v12 + a4 < v12 )
      {
        return *(unsigned int *)&PspResourceFlags[v6 + 4];
      }
      if ( v16 <= v15 )
      {
        break;
      }
      if ( !v13 || !*(_QWORD *)(v11 + 80) )
      {
        return *(unsigned int *)&PspResourceFlags[v6 + 4];
      }
      v25 = _InterlockedExchange64(v14, 0LL);
      if ( v25 )
      {
        v15 = v25 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), v25);
        goto LABEL_3;
      }
      if ( !PspExpandQuota(v4, v11, v12, a4, &v28) )
      {
        return *(unsigned int *)&PspResourceFlags[v6 + 4];
      }
      v15 = v28;
      v13 = v5 & 1;
      v4 = a3;
    }
    v18 = _InterlockedCompareExchange64((volatile signed __int64 *)v11, v16, v12);
    v17 = v12 == v18;
    v12 = v18;
    if ( !v17 )
    {
      continue;
    }
    break;
  }
  _m_prefetchw((const void *)(v11 + 8));
  v19 = *(_QWORD *)(v11 + 8);
  do
  {
    if ( v16 <= v19 )
    {
      break;
    }
    v20 = v19;
    v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 8), v16, v19);
  }
  while ( v19 != v20 );
  if ( a2 && (v5 & 4) != 0 )
  {
    v21 = a4 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + v6 + 512), a4);
    _m_prefetchw((const void *)(a2 + 8 * v10 + 528));
    v22 = *(_QWORD *)(a2 + 8 * v10 + 528);
    do
    {
      if ( v21 <= v22 )
      {
        break;
      }
      v23 = v22;
      v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8 * v10 + 528), v21, v22);
    }
    while ( v22 != v23 );
  }
  return 0LL;
}
