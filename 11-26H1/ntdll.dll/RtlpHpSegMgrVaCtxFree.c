/*
 * XREFs of RtlpHpSegMgrVaCtxFree
 * Callers:
 *     RtlpHpSegMgrRelease
 * Callees:
 *     RtlpHpQueryVA
 *     RtlpHpSegMgrLock
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpSegMgrVaCtxFree(_RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v5; // rsi
  int v6; // ebx
  unsigned __int64 v7; // rbx
  __int16 *v8; // r10
  int v9; // ecx
  __int16 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int16 *v12; // rax
  unsigned __int16 *Value; // rdx
  unsigned __int64 *v14; // rdx
  unsigned __int16 *v15; // r8
  __int16 *v17; // [rsp+40h] [rbp+8h] BYREF

  v5 = a2 & 0xFFFFFFFFFFE00000uLL;
  v17 = 0LL;
  v6 = a2;
  RtlpHpQueryVA(a2 & 0xFFFFFFFFFFE00000uLL, a2, &v17, 0LL);
  v7 = (unsigned __int64)(v6 & 0x1FFFFF) / *a3;
  RtlpHpSegMgrLock(a1);
  v8 = v17;
  v9 = (unsigned __int16)v17[1] ^ (1 << v7);
  v17[1] = v9;
  v10 = *v8;
  v11 = (unsigned __int64)(unsigned __int16)*v8 >> 15;
  if ( (unsigned __int16)v9 == (1 << (0x200000uLL / *a3)) - 1 )
  {
    if ( *((_QWORD *)v8 + 1) != -1LL )
    {
      v12 = 0LL;
      if ( v10 >= 0 )
      {
        *v8 = v10 ^ (v10 ^ (v10 - 1)) & 0x7FF;
      }
      while ( 1 )
      {
        Value = (unsigned __int16 *)a1[v11 + 15].Value;
        if ( !Value )
        {
          NT_ASSERT("Link != ((void *)0)");
        }
        a1[v11 + 15] = *(_RTL_SRWLOCK *)Value;
        if ( Value == (unsigned __int16 *)(v8 + 4) )
        {
          break;
        }
        *(_QWORD *)Value = v12;
        v12 = Value;
      }
      while ( v12 )
      {
        v14 = (unsigned __int64 *)v12;
        v15 = v12;
        v12 = *(unsigned __int16 **)v12;
        *v14 = a1[v11 + 15].Value;
        a1[v11 + 15].Value = (unsigned __int64)v15;
      }
    }
  }
  else
  {
    if ( (((unsigned __int16)v9 - 1) & (unsigned __int16)v9) == 0 )
    {
      *((_RTL_SRWLOCK *)v8 + 1) = a1[v11 + 15];
      a1[v11 + 15].Value = (unsigned __int64)(v8 + 4);
    }
    v5 = 0LL;
  }
  RtlReleaseSRWLockExclusive(a1 + 14);
  if ( v5 )
  {
    *a3 = 0x200000LL;
  }
  return v5;
}
