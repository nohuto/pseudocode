/*
 * XREFs of MiClearFaultClusterContext
 * Callers:
 *     MiAgeThreadFaultClusterBlock
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiPerformFaultClusterMaintenance
 *     MiSetFaultClusterContextBlockEntryState
 */

_QWORD *__fastcall MiClearFaultClusterContext(__int64 a1, unsigned int a2)
{
  char v2; // r14
  __int64 v4; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  _QWORD *v9; // r14
  _QWORD *v10; // rsi
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *result; // rax
  unsigned int v16; // [rsp+20h] [rbp-58h] BYREF
  __int128 v17; // [rsp+28h] [rbp-50h] BYREF
  __int128 v18; // [rsp+38h] [rbp-40h]
  __int128 i; // [rsp+48h] [rbp-30h]

  v2 = a2;
  v17 = 0LL;
  v4 = a1 + 48LL * a2;
  v18 = 0LL;
  i = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v6 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v16 = 0;
LABEL_6:
  v7 = *(_QWORD *)(v4 + 72);
  do
  {
    if ( (v7 & 1) != 0 )
    {
      KeYieldProcessorEx(&v16);
      goto LABEL_6;
    }
    v8 = v7;
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 72), v7 | 1, v7);
  }
  while ( v8 != v7 );
  if ( ((*(int *)(a1 + 28) >> (2 * v2)) & 3u) <= 1 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(v4 + 72));
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    result = (_QWORD *)CurrentIrql;
    __writecr8(CurrentIrql);
  }
  else
  {
    v9 = (_QWORD *)(v4 + 64);
    v10 = (_QWORD *)(v4 + 32);
    v11 = *(_OWORD *)(v4 + 48);
    v17 = *(_OWORD *)(v4 + 32);
    v12 = *(_OWORD *)(v4 + 64);
    v18 = v11;
    for ( i = v12; v10 < v9; ++v10 )
    {
      if ( *v10 )
      {
        v13 = (2LL * (*(_QWORD *)(v4 + 72) >> 1) - 2) ^ (*(_QWORD *)(v4 + 72) ^ (2LL * (*(_QWORD *)(v4 + 72) >> 1) - 2)) & 0xFFFFFFFFFFFFFFF1uLL;
        v6 = ((*v10 >> 6) + (*v10 >> 16)) << 16;
        if ( (v6 & 0x1FFFFF) == 0 )
        {
          v13 = (16 * ((v13 >> 4) - 1)) ^ ((16 * ((v13 >> 4) - 1)) ^ v13) & 0xFFFFFFFFFFFFFF8FuLL;
        }
        *(_QWORD *)(v4 + 72) = v13;
        *v10 = 0LL;
        if ( (v13 & 0xE) == 0 && !*v9 )
        {
          MiSetFaultClusterContextBlockEntryState(v4 + 32, 0);
        }
      }
    }
    if ( *v9 )
    {
      v14 = *(_QWORD *)(v4 + 72);
      *v10 = 0LL;
      if ( (v14 & 0xE) == 0 && !*v9 )
      {
        MiSetFaultClusterContextBlockEntryState(v4 + 32, 0);
      }
    }
    _InterlockedDecrement64((volatile signed __int64 *)(v4 + 72));
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(CurrentIrql);
    *((_QWORD *)&i + 1) &= ~1uLL;
    return MiPerformFaultClusterMaintenance(0LL, 0LL, (unsigned __int64)&v17);
  }
  return result;
}
