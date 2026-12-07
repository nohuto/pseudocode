/*
 * XREFs of PopSnapSystemIdleContext
 * Callers:
 *     PopArmIdlePhaseWatchdog
 *     PopIdlePhaseWatchdogCallback
 * Callees:
 *     ExAllocatePool2
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopSnapSystemIdleContext(_QWORD *a1, unsigned int *a2)
{
  _OWORD *Pool2; // rax
  __int64 v5; // rdx
  _OWORD *v6; // rcx
  char *v7; // rax
  __int128 v8; // xmm1
  __int64 i; // rdx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ecx

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemIdleLock);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x148uLL, 'gidP');
  v5 = 2LL;
  *a1 = Pool2;
  v6 = Pool2;
  v7 = PopSystemIdleContext;
  do
  {
    *v6 = *(_OWORD *)v7;
    v6[1] = *((_OWORD *)v7 + 1);
    v6[2] = *((_OWORD *)v7 + 2);
    v6[3] = *((_OWORD *)v7 + 3);
    v6[4] = *((_OWORD *)v7 + 4);
    v6[5] = *((_OWORD *)v7 + 5);
    v6[6] = *((_OWORD *)v7 + 6);
    v8 = *((_OWORD *)v7 + 7);
    v7 += 128;
    v6[7] = v8;
    v6 += 8;
    --v5;
  }
  while ( v5 );
  *v6 = *(_OWORD *)v7;
  v6[1] = *((_OWORD *)v7 + 1);
  v6[2] = *((_OWORD *)v7 + 2);
  v6[3] = *((_OWORD *)v7 + 3);
  *((_QWORD *)v6 + 8) = *((_QWORD *)v7 + 8);
  *a2 = 0;
  if ( dword_140E0B934 )
  {
    for ( i = 0LL; i != 4; ++i )
    {
      v11 = 56 * i;
      if ( !PopSystemIdleContext[56 * i + 72] )
      {
        v12 = *(_DWORD *)&PopSystemIdleContext[v11 + 76];
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            v13 = *(_DWORD *)&PopSystemIdleContext[v11 + 64] - *(_DWORD *)&PopSystemIdleContext[v11 + 56];
          }
          else
          {
            v13 = -1;
          }
        }
        else
        {
          v13 = 0;
        }
        if ( v13 > *a2 )
        {
          *a2 = v13;
        }
      }
    }
  }
  return PopReleaseRwLock((signed __int64 *)&PopSystemIdleLock);
}
