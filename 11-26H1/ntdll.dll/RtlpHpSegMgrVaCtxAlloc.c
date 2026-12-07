/*
 * XREFs of RtlpHpSegMgrVaCtxAlloc
 * Callers:
 *     RtlpHpSegMgrReserve
 * Callees:
 *     RtlpHpSegMgrLock
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpSegMgrVaCtxAlloc(_RTL_SRWLOCK *a1, int a2, char a3)
{
  _RTL_SRWLOCK *v3; // rsi
  __int64 v7; // rbp
  _RTL_SRWLOCK *v9; // r14
  _QWORD *Value; // rbx
  unsigned int v11; // eax
  int v12; // r14d
  int v13; // eax
  __int64 v14; // rdx

  v3 = a1 + 15;
  v7 = 0LL;
  if ( !a1[15].Value && !a1[16].Value )
  {
    return v7;
  }
  v9 = a1 + 16;
  RtlpHpSegMgrLock(a1);
  Value = (_QWORD *)v9->Value;
  if ( v9->Value )
  {
    v3 = v9;
  }
  else
  {
    if ( (a3 & 2) != 0 )
    {
LABEL_14:
      RtlReleaseSRWLockExclusive(a1 + 14);
      return v7;
    }
    Value = (_QWORD *)v3->Value;
  }
  if ( !Value )
  {
    goto LABEL_14;
  }
  v11 = *((unsigned __int16 *)Value - 3);
  _BitScanForward((unsigned int *)&v12, v11);
  v13 = v11 ^ (1 << v12);
  *((_WORD *)Value - 3) = v13;
  if ( !(_WORD)v13 )
  {
    if ( v3->Value )
    {
      v3->0 = *($2F38BEDF952D5DA5F266621B11247D04 *)v3->Value;
    }
    *Value = 0LL;
  }
  RtlReleaseSRWLockExclusive(a1 + 14);
  v14 = qword_1801C5200[6 * *((unsigned __int8 *)Value - 15)];
  return *(_QWORD *)(v14 + 8)
       + (unsigned int)(a2 * v12)
       + (((unsigned __int64)Value - *(_QWORD *)(v14 + 40) - 16) >> *(_DWORD *)(v14 + 24) << 20);
}
