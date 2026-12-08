/*
 * XREFs of MiSoftFaultClusterTradeAcquireLocks
 * Callers:
 *     MiHandleTransitionFault
 * Callees:
 *     KeYieldProcessorEx
 *     MiIsFaultPteIntact
 *     MiIsProtoPoolPfnInNonPagedPool
 *     MiLockProtoPoolPage
 *     MiRelockFaultState
 *     MiRemoveLockedPageChargeAndDecRef
 */

__int64 MiSoftFaultClusterTradeAcquireLocks(__int64 a1, ULONG_PTR a2, unsigned __int64 *a3, ...)
{
  unsigned __int64 *v3; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdi
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+40h] [rbp+8h] BYREF
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = *(unsigned __int64 **)a1;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(a1 + 8);
  MiRelockFaultState(*(_QWORD *)a1 + 56LL, *(_QWORD *)(a1 + 32));
  if ( v7 )
  {
    MiLockProtoPoolPage(a2, 0LL);
    if ( !MiIsProtoPoolPfnInNonPagedPool(v7) )
    {
      v9.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v9);
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
      MiRemoveLockedPageChargeAndDecRef(v7);
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  v9.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v9);
    }
    while ( *(__int64 *)(v6 + 24) < 0 );
  }
  if ( (*(_QWORD *)(v6 + 24) & 0x4000000000000000LL) != 0
    || (*(_DWORD *)(v6 + 32) & 0x40000000) != 0
    || (unsigned __int16)*(_DWORD *)(v6 + 32) != 1
    || (*(_QWORD *)(v6 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
  {
    return 0LL;
  }
  else
  {
    return MiIsFaultPteIntact((__int64)v3, *v3, a3, (__int64 *)va);
  }
}
