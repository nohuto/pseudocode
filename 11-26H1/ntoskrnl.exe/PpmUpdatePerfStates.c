/*
 * XREFs of PpmUpdatePerfStates
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     PpmAcquireLock
 *     PpmPerfUpdateDomainPolicy
 *     PpmReapplyPerfPolicy
 *     PpmReleaseLock
 */

void __fastcall PpmUpdatePerfStates(_DWORD *a1)
{
  __int64 i; // rdx
  unsigned int j; // ecx
  __int64 v4; // r9
  __int64 v5; // r8
  int v6; // [rsp+30h] [rbp+8h] BYREF

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  if ( a1[2] )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
      {
        v4 = *(_QWORD *)(i + 312);
        v5 = 1224LL * j;
        if ( *(_DWORD *)(v4 + v5 + 16) && *(_DWORD *)(v4 + v5 + 20) == a1[1] )
        {
          goto LABEL_3;
        }
      }
    }
  }
  else
  {
    i = *(_QWORD *)(KeGetPrcb(a1[1]) + 35392);
LABEL_3:
    if ( i )
    {
      if ( *(_DWORD *)(i + 460) == *a1 )
      {
        PpmReleaseLock(&PpmPerfPolicyLock);
      }
      else
      {
        *(_DWORD *)(i + 460) = *a1;
        PpmPerfUpdateDomainPolicy(1);
      }
      if ( (unsigned int)PpmPerfDomainCount > 1 )
      {
        PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
        v6 = 2048;
        PpmReapplyPerfPolicy(&v6);
      }
    }
  }
}
