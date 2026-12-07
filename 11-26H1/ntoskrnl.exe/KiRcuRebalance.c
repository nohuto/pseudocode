/*
 * XREFs of KiRcuRebalance
 * Callers:
 *     KiRcuFlushCompleted
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSrcuCompareGraceSequence
 */

__int64 KiRcuRebalance()
{
  __int64 v0; // r15
  __int64 v1; // rbp
  unsigned int v2; // r14d
  unsigned int v3; // eax
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  __int64 *v6; // rdi
  KSPIN_LOCK *v7; // r12
  KIRQL v8; // dl
  __int64 v9; // rsi
  BOOL v10; // ebx
  _QWORD *i; // rbx
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  signed __int64 v18; // r8
  unsigned int v20; // [rsp+70h] [rbp+8h]

  if ( (dword_140F164A4 & 1) == 0 )
  {
    return 0LL;
  }
  _m_prefetchw(&dword_140F164A4);
  if ( (_InterlockedAnd(&dword_140F164A4, 0xFFFFFFFE) & 1) == 0 )
  {
    return 0LL;
  }
  v0 = qword_140F16428;
  if ( qword_140F16420 != qword_140F16428 )
  {
    LODWORD(v1) = 2;
    while ( (_DWORD)v1 )
    {
      v1 = (unsigned int)(v1 - 1);
      v2 = 0;
      v3 = *((unsigned __int8 *)KiRcuState + v1 + 2);
      v20 = v3;
      while ( v2 < v3 )
      {
        v4 = *(_QWORD *)&KiRcuState[2 * v1 + 2];
        v5 = (unsigned __int64)v2 << 6;
        v6 = (__int64 *)(v4 + v5);
        if ( *(_QWORD *)(v4 + v5 + 16) )
        {
          v7 = (KSPIN_LOCK *)(v4 + (v5 | 0x18));
          v8 = KeAcquireSpinLockRaiseToDpc(v7);
          v9 = v6[4];
          v10 = v6[2] && !v6[6] && v9 == v0 && v6[5] != v0;
          KeReleaseSpinLock(v7, v8);
          if ( v10 )
          {
            for ( i = (_QWORD *)v6[1]; i; i = (_QWORD *)i[1] )
            {
              LOBYTE(v12) = KeAcquireSpinLockRaiseToDpc(i + 3);
              if ( (int)KiSrcuCompareGraceSequence(v6[5], v9, v12) >= 0 )
              {
                goto LABEL_26;
              }
              v14 = KiSrcuCompareGraceSequence(v9, i[4], v13);
              if ( v14 < 0 )
              {
                goto LABEL_26;
              }
              v16 = i[6];
              if ( v16 )
              {
                if ( v14 > 0 )
                {
                  v9 = v15;
                  i[7] |= *v6 | v16;
                }
              }
              else
              {
                i[4] = v9;
              }
              v17 = *v6;
              v6[5] = v9;
              i[6] |= v17;
              if ( i[6] != i[2] )
              {
LABEL_26:
                KeReleaseSpinLock(i + 3, v13);
                goto LABEL_27;
              }
              i[6] = 0LL;
              i[7] = 0LL;
              KeReleaseSpinLock(i + 3, v13);
              v6 = i;
            }
            while ( (int)KiSrcuCompareGraceSequence(v9, qword_140F16420, qword_140F16420) > 0
                 && v18 != _InterlockedCompareExchange64(&qword_140F16420, v9, v18) )
            {
              ;
            }
            _InterlockedOr(&dword_140F164A4, 1u);
            return 1LL;
          }
        }
LABEL_27:
        v3 = v20;
        ++v2;
      }
    }
  }
  return dword_140F164A4 & 1;
}
