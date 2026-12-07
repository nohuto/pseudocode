/*
 * XREFs of PpmRegisterVetoList
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PpmRegisterVetoList(unsigned int *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebx
  _DWORD *Pool2; // rcx
  __int64 i; // r8
  __int64 v6; // rax
  __int64 v7; // rdx

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
  if ( PpmIdleVetoList )
  {
    v2 = -1073741431;
  }
  else
  {
    v3 = *a1;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * *a1 + 8, 'iMPP');
    if ( Pool2 )
    {
      for ( i = 0LL; (unsigned int)i < v3; *(_OWORD *)&Pool2[2 * v6 + 4] = *(_OWORD *)&a1[2 * v7 + 2] )
      {
        v6 = 3 * i;
        v7 = 2LL * (unsigned int)i;
        i = (unsigned int)(i + 1);
      }
      *Pool2 = v3;
      Pool2[1] = v3;
      v2 = 0;
      PpmIdleVetoList = Pool2;
    }
    else
    {
      v2 = -1073741670;
    }
  }
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  return v2;
}
