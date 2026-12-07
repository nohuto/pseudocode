/*
 * XREFs of ExAllocateCacheAwarePushLock
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExFreeCacheAwarePushLock
 *     KeGetPrcb
 *     KeQueryNodeActiveAffinity
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

_QWORD *__fastcall ExAllocateCacheAwarePushLock(char a1)
{
  unsigned int v1; // ebp
  POOL_FLAGS v2; // rsi
  _QWORD *Pool2; // rdi
  char *v4; // rax
  _QWORD *v5; // rbx
  __int64 i; // rcx
  unsigned int v8; // r12d
  char v9; // r14
  __int64 j; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  int v12; // ecx
  _BYTE *v13; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-78h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+40h] [rbp-68h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+50h] [rbp-58h] BYREF

  v1 = a1 & 1;
  Affinity = 0LL;
  v2 = (-(__int64)(v1 != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256;
  ExtendedParameters = 0LL;
  PreviousAffinity = 0LL;
  Pool2 = ExAllocatePool2(v2, 0x100uLL, 'pclP');
  if ( !Pool2 )
  {
    return 0LL;
  }
  if ( KeNumberNodes == 1 )
  {
    v4 = (char *)ExAllocatePool2(v2, 0x1000uLL, 'lclP');
    if ( !v4 )
    {
      v5 = 0LL;
LABEL_5:
      ExFreeCacheAwarePushLock(Pool2);
      return v5;
    }
    for ( i = 0LL; i != 32; ++i )
    {
      v4[8] = 1;
      *((_QWORD *)v4 + 2) = Pool2;
      *(_QWORD *)v4 = 0LL;
      Pool2[i] = v4;
      v4 += 128;
    }
    return Pool2;
  }
  else
  {
    v8 = KeNumberProcessors_0;
    v9 = 0;
    for ( j = 0LL; (unsigned int)j < 0x20; j = (unsigned int)(j + 1) )
    {
      if ( (unsigned int)j >= v8 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
      }
      else
      {
        CurrentPrcb = (struct _KPRCB *)KeGetPrcb(j);
      }
      v12 = CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0];
      if ( (unsigned __int64)v1 << 6 )
      {
        *(_BYTE *)&ExtendedParameters.0 = 3;
        ExtendedParameters.PreferredNode = v12 | 0x80000000;
        v13 = ExAllocatePool3(v2, 0x80uLL, 'lclP', &ExtendedParameters, 1u);
      }
      else
      {
        KeQueryNodeActiveAffinity(v12, &Affinity, 0LL);
        if ( v9 )
        {
          KeSetSystemGroupAffinityThread(&Affinity, 0LL);
        }
        else
        {
          KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
          v9 = 1;
        }
        v13 = ExAllocatePool2(v2, 0x80uLL, 'lclP');
      }
      if ( !v13 )
      {
        v5 = 0LL;
        goto LABEL_28;
      }
      v13[8] = 0;
      *((_QWORD *)v13 + 2) = Pool2;
      *(_QWORD *)v13 = 0LL;
      Pool2[j] = v13;
    }
    v5 = Pool2;
    Pool2 = 0LL;
LABEL_28:
    if ( v9 )
    {
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
    if ( Pool2 )
    {
      goto LABEL_5;
    }
  }
  return v5;
}
