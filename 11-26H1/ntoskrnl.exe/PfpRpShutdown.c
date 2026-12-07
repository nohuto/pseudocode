/*
 * XREFs of PfpRpShutdown
 * Callers:
 *     PfpParametersWatcher
 * Callees:
 *     ExFreePoolWithTag
 *     ExWaitForRundownProtectionRelease
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 *     PfpRpControlRequestReset
 */

__int64 __fastcall PfpRpShutdown(__int64 a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  _DWORD *v5; // rsi
  _QWORD *j; // rdi
  void *v7; // r11
  _QWORD *i; // rdx
  void *v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h]

  *(_DWORD *)(a1 + 152) &= ~1u;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 136));
  PfLockExclusiveAcquire((struct _KTHREAD *)(a1 + 48));
  v2 = *(_QWORD **)(a1 + 8);
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    v4 = (_QWORD *)*v2;
    if ( (*v2 & 1) == 0 )
    {
LABEL_10:
      v5 = (_DWORD *)(a1 + 4);
      while ( v4 )
      {
        v11 = v4[1] & (-1LL << (*v5 & 0x1F));
        v7 = v4;
        v4 = (_QWORD *)*v4;
        if ( ((unsigned __int8)v4 & 1) != 0 )
        {
          for ( i = (_QWORD *)(*(_QWORD *)(a1 + 8)
                             + 8LL
                             + 8LL
                             * ((37
                               * (37
                                * (37
                                 * (37
                                  * (37 * (37 * (37 * (unsigned __int8)v11 + BYTE1(v11)) + BYTE2(v11)) + BYTE3(v11))
                                  + BYTE4(v11))
                                 + BYTE5(v11))
                                + BYTE6(v11))
                               + HIBYTE(v11)
                               - 877075889) & (unsigned int)((*v5 >> 5) - 1)));
                (unsigned __int64)i < *(_QWORD *)(a1 + 8) + 8 * ((unsigned __int64)(unsigned int)*v5 >> 5);
                ++i )
          {
            v4 = (_QWORD *)*i;
            if ( (*i & 1) == 0 )
            {
              goto LABEL_17;
            }
          }
          v4 = 0LL;
        }
LABEL_17:
        ExFreePoolWithTag(v7, 0);
      }
      goto LABEL_19;
    }
  }
  else
  {
    v3 = 0LL;
  }
  v5 = (_DWORD *)(a1 + 4);
  for ( j = v2 + 1; (unsigned __int64)j < v3 + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 4) >> 5); ++j )
  {
    if ( (*(_BYTE *)j & 1) == 0 )
    {
      _mm_lfence();
      v4 = (_QWORD *)*j;
      goto LABEL_10;
    }
  }
LABEL_19:
  v9 = *(void **)(a1 + 8);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  *(_QWORD *)(a1 + 16) = a1 + 24;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *v5 = 0;
  PfLockExclusiveRelease((volatile signed __int64 *)(a1 + 48));
  return PfpRpControlRequestReset(a1);
}
