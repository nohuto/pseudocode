/*
 * XREFs of RtlpFlsSetValue
 * Callers:
 *     RtlpHpEnvFlsSetValue
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlpFlsHeapAlloc
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpFlsSetValue(PRTL_SRWLOCK SRWLock, unsigned __int64 *a2, int a3, __int64 a4)
{
  unsigned __int64 v8; // rbx
  int v9; // r14d
  _OWORD *v10; // rsi
  __int64 result; // rax
  _QWORD *v12; // rax
  PRTL_SRWLOCK *Value; // rax

  if ( (unsigned int)(a3 - 1) > 0xFEE )
  {
    return 3221225485LL;
  }
  v8 = *a2;
  if ( !*a2 )
  {
    v12 = RtlpFlsHeapAlloc(0x58uLL);
    v8 = (unsigned __int64)v12;
    if ( !v12 )
    {
      return 3221225495LL;
    }
    *(_OWORD *)v12 = 0LL;
    v12[10] = 0LL;
    v12[2] = 0LL;
    v12[3] = 0LL;
    v12[4] = 0LL;
    v12[5] = 0LL;
    v12[6] = 0LL;
    v12[7] = 0LL;
    v12[8] = 0LL;
    v12[9] = 0LL;
    *a2 = (unsigned __int64)v12;
    RtlAcquireSRWLockExclusive(SRWLock);
    Value = (PRTL_SRWLOCK *)SRWLock[10].Value;
    if ( *Value != &SRWLock[9] )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v8 = SRWLock + 9;
    *(_QWORD *)(v8 + 8) = Value;
    *Value = (PRTL_SRWLOCK)v8;
    SRWLock[10].Value = v8;
    RtlReleaseSRWLockExclusive(SRWLock);
  }
  _BitScanReverse((unsigned int *)&v9, a3 + 16);
  v10 = *(_OWORD **)(v8 + 8LL * (unsigned int)(v9 - 4) + 16);
  if ( v10 )
  {
LABEL_4:
    result = 0LL;
    *((_QWORD *)v10 + ((a3 + 16) ^ (unsigned int)(1 << v9)) + 1) = a4;
    *(_DWORD *)(v8 + 80) |= 1u;
    return result;
  }
  v10 = RtlpFlsHeapAlloc((unsigned int)((8 << v9) + 8));
  if ( v10 )
  {
    *v10 = 0LL;
    if ( 1 << v9 )
    {
      memset_thunk_772440563353939046((char *)v10 + 8, 0, 8LL * (1 << v9));
    }
    *(_QWORD *)(v8 + 8LL * (unsigned int)(v9 - 4) + 16) = v10;
    goto LABEL_4;
  }
  return 3221225495LL;
}
