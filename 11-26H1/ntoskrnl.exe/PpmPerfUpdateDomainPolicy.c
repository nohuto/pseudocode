/*
 * XREFs of PpmPerfUpdateDomainPolicy
 * Callers:
 *     PopPowerInformationInternal
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfStates
 *     PpmUpdatePerfStates
 * Callees:
 *     PpmCheckApplyPerfConstraints
 *     PpmEventQosSupport
 *     PpmPerfCalculateQosClassPolicies
 *     PpmPerfSetAllDomainsToUpdate
 *     PpmPerfUpdateMultimediaPowerModel
 *     PpmPerfUpdateQosDisableReasons
 *     PpmReleaseLock
 *     PsRefreshUserPresencePpmPolicies
 */

void __fastcall PpmPerfUpdateDomainPolicy(char a1)
{
  __int64 v1; // rdi
  char v2; // r12
  char v3; // r14
  char v4; // bl
  char v5; // r15
  char v6; // r13
  char v7; // si
  int v8; // eax
  int v9; // ebp
  unsigned int v10; // edx
  char v11; // r9
  __int64 i; // r8
  unsigned int v13; // eax
  bool v14; // al
  int v16; // [rsp+68h] [rbp+10h] BYREF

  v1 = PpmPerfDomainHead;
  v2 = 0;
  v3 = 0;
  v4 = 1;
  v5 = a1;
  v6 = 1;
  if ( (__int64 *)PpmPerfDomainHead == &PpmPerfDomainHead )
  {
    if ( PpmPerfVmQosSupported )
    {
      v7 = 1;
      v8 = 0;
    }
    else
    {
      v7 = 0;
      v8 = 128;
    }
    v16 = v8;
  }
  else
  {
    v9 = 0;
    v7 = 0;
    v16 = 0;
    do
    {
      if ( PpmPerfCalculateQosClassPolicies(v1) )
      {
        v2 = 1;
        v6 = *(_DWORD *)(v1 + 828) != 0 ? v6 : 0;
      }
      if ( (*(_DWORD *)(v1 + 836) & 0x1C3) == 0 )
      {
        v3 = 1;
      }
      if ( *(_BYTE *)(v1 + 866) )
      {
        v7 = 1;
      }
      else
      {
        v10 = 0;
        v11 = 1;
        for ( i = 1LL; i != 7; ++i )
        {
          v10 |= *(_DWORD *)(v1 + 4 * i + 824);
          v11 = (*(_DWORD *)(v1 + 4 * i + 824) & 2) != 0 ? v11 : 0;
        }
        v13 = v10 & 0xFFFFFFFD;
        if ( v11 )
        {
          v13 = v10;
        }
        v9 |= v13;
      }
      v1 = *(_QWORD *)v1;
    }
    while ( (__int64 *)v1 != &PpmPerfDomainHead );
    v5 = a1;
    if ( v7 )
    {
      v9 = 0;
    }
    v16 = v9;
  }
  v14 = PpmPerfUpdateQosDisableReasons(&v16) != 0;
  if ( v7 == PpmPerfQosEnabled )
  {
    v4 = v14;
  }
  else
  {
    PpmPerfQosEnabled = v7;
    v5 = 1;
  }
  PpmPerfMultimediaQosSupported = v3;
  PpmPerfUpdateMultimediaPowerModel();
  if ( v4 )
  {
    PpmEventQosSupport(0);
  }
  PsRefreshUserPresencePpmPolicies(v6, dword_140F11E2C == 0);
  if ( (unsigned __int8)v5 | (unsigned __int8)v2 )
  {
    PpmPerfSetAllDomainsToUpdate();
    PpmCheckApplyPerfConstraints(v5);
  }
  else
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
}
