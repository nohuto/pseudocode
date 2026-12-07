/*
 * XREFs of RtlRcuSynchronize
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlpRcuCurrentThreadData
 *     RtlpWaitOnAddress
 */

LONG RtlRcuSynchronize(PRTL_RCU_STATE State)
{
  _DWORD *v2; // rax
  signed __int64 v3; // rcx
  signed __int64 v4; // rsi
  __int64 i; // rdi
  __int64 v6; // rax
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v2 = RtlpRcuCurrentThreadData((__int64)State, 0);
  if ( v2 && *(_QWORD *)v2 )
  {
    __fastfail(0x38u);
  }
  do
  {
    _m_prefetchw((char *)State + 16);
    v3 = *((_QWORD *)State + 2);
    v4 = (v3 & 0xFFFFFFFFFFFFFFFEuLL) + 2;
  }
  while ( v3 != _InterlockedCompareExchange64((volatile signed __int64 *)State + 2, v4, v3) );
  RtlAcquireReleaseSRWLockExclusive((PRTL_SRWLOCK)State + 15);
  for ( i = *((_QWORD *)State + 4); i; i = *(_QWORD *)(i + 24) )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(i + 16);
      v8 = v6;
      if ( (v6 & 1) != 0 || v6 - v4 > -1 )
      {
        break;
      }
      RtlpWaitOnAddress(i + 16, &v8, 8LL, 0LL, RtlpWaitOnAddressSpinCycleCount, 0LL);
    }
  }
  return _InterlockedCompareExchange64((volatile signed __int64 *)State + 2, v4 | 1, v4);
}
