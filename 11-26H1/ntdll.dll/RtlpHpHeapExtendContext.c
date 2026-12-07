/*
 * XREFs of RtlpHpHeapExtendContext
 * Callers:
 *     RtlpHpSegLfhExtendContext
 * Callees:
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpAllocVA
 *     RtlpHpMetadataCommit
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpHeapExtendContext(__int64 a1, __int64 a2)
{
  _RTL_SRWLOCK *v2; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  __int16 v12; // ax
  __int128 v13; // xmm0
  unsigned __int64 v14; // rdi
  int v15; // eax
  _OWORD v16[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v2 = (_RTL_SRWLOCK *)(a1 + 232);
  v17 = 0LL;
  RtlAcquireReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 232));
  while ( 1 )
  {
    v5 = *(_QWORD *)(a1 + 240);
    v6 = v5 + a2;
    if ( v5 + a2 < v5 )
    {
      return 0LL;
    }
    if ( v6 > *(_QWORD *)(a1 + 248) )
    {
      RtlAcquireSRWLockExclusive(v2);
      v8 = *(_QWORD *)(a1 + 240);
      v9 = v8 + a2;
      if ( v8 + a2 < v8 || v9 > *(_QWORD *)(a1 + 256) )
      {
        goto LABEL_17;
      }
      v10 = *(_QWORD *)(a1 + 248);
      if ( v9 > v10 )
      {
        v11 = v9 - v10;
        v17 = *(_QWORD *)(a1 + 248);
        v12 = *(_WORD *)(a1 + 30);
        v13 = *(_OWORD *)a1;
        v14 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        v18 = v14;
        v16[0] = v13;
        if ( (v12 & 1) != 0 )
        {
          v15 = RtlpHpMetadataCommit(a1, v17, v14, (__int64)v16, 1);
        }
        else
        {
          v15 = RtlpHpAllocVA(&v17, (__int64 *)&v18, 0LL, 4096, 4, (unsigned __int64)v16);
          v14 = v18;
        }
        if ( v15 < 0 )
        {
LABEL_17:
          RtlReleaseSRWLockExclusive(v2);
          return 0LL;
        }
        *(_QWORD *)(a1 + 248) += v14;
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 136), v14 >> 12);
      }
      RtlReleaseSRWLockExclusive(v2);
    }
    else if ( v5 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 240), v6, v5) )
    {
      return v5;
    }
  }
}
