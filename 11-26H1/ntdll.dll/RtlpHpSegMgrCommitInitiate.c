/*
 * XREFs of RtlpHpSegMgrCommitInitiate
 * Callers:
 *     RtlpHpSegMgrCommit
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpSegMgrApplyLargePagePolicy
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpSegMgrCommitInitiate(
        __int64 a1,
        volatile signed __int16 *a2,
        int a3,
        char a4,
        PRTL_SRWLOCK SRWLock,
        char *a6)
{
  int v6; // eax
  int v9; // r13d
  int v10; // r14d
  char v11; // r12
  signed __int16 v12; // di
  __int16 v13; // bx
  signed __int16 v15; // bx
  __int16 v16; // si
  signed __int16 v17; // bx
  unsigned int v18; // edx
  __int64 v20; // [rsp+60h] [rbp+8h]
  int v21; // [rsp+68h] [rbp+10h]
  __int16 i; // [rsp+70h] [rbp+18h]

  v20 = a1;
  v6 = a4 & 3;
  v21 = v6;
  v9 = a4 & 2;
  v10 = 0;
  v11 = 0;
LABEL_2:
  v12 = *a2;
  for ( i = *a2; ; i = v17 )
  {
    v13 = i;
    if ( a3 > 0 )
    {
      if ( (v12 & 0x4000) != 0 )
      {
        _mm_pause();
        goto LABEL_2;
      }
      if ( (v12 & 0x7FF) == 0 && !(v6 ? v9 == 0 : !RtlpHpSegMgrApplyLargePagePolicy(a1)) )
      {
        v13 = i | 0x4000;
      }
LABEL_11:
      v15 = a3 + v13;
      goto LABEL_12;
    }
    if ( v12 >= 0 )
    {
      v18 = -1073741567;
      goto LABEL_28;
    }
    if ( a3 + (v12 & 0x7FF) )
    {
      goto LABEL_11;
    }
    v15 = i | 0x4000;
LABEL_12:
    v16 = v15 & 0x4000;
    if ( (v15 & 0x4000) != 0 )
    {
      v10 = 1;
      RtlAcquireSRWLockExclusive(SRWLock);
      v11 = -1;
    }
    v17 = _InterlockedCompareExchange16(a2, v15, v12);
    if ( v12 == v17 )
    {
      break;
    }
    if ( v10 )
    {
      RtlReleaseSRWLockExclusive(SRWLock);
      v10 = 0;
    }
    v6 = v21;
    v12 = v17;
    a1 = v20;
  }
  if ( a3 <= 0 )
  {
    v18 = v16 != 0 ? -1073741566 : -1073741568;
  }
  else if ( v12 >= 0 )
  {
    v18 = (v16 != 0) - 1073741567;
  }
  else
  {
    v18 = -1073741568;
  }
LABEL_28:
  if ( v10 )
  {
    *a6 = v11;
  }
  return v18;
}
