/*
 * XREFs of PpmReapplyPerfPolicy
 * Callers:
 *     PpmCompareAndApplyPolicySettings
 *     PpmDisableProfile
 *     PpmInfoApplySettingUpdate
 *     PpmPerfProcCapFloorSettingCallback
 *     PpmReinitializeHeteroEngine
 *     PpmUpdatePerfStates
 * Callees:
 *     PopInitializeHeteroProcessors
 *     PpmAcquireLock
 *     PpmCheckApplyParkConstraints
 *     PpmCheckInitProcessors
 *     PpmCheckReInit
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmHeteroReinitializeWpsProcessors
 *     PpmParkApplyPolicy
 *     PpmPerfResizeHistoryAll
 *     PpmPerfUpdateDomainPolicy
 *     PpmReleaseLock
 *     PpmUpdateProcessorPolicy
 */

void __fastcall PpmReapplyPerfPolicy(_WORD *a1)
{
  __int64 *v1; // rdi
  unsigned __int64 v3; // rsi
  unsigned int v4; // edx
  int v5; // ecx
  char v6; // bp
  char v7; // dl
  unsigned int v8; // edx
  char v9; // di
  char v10; // si

  v1 = PpmCurrentProfile;
  v3 = 89LL * dword_140F11E2C;
  v4 = PpmCurrentProfile[v3 + 89];
  if ( v4 > 4 )
  {
    v4 = 0;
  }
  if ( v4 != PpmHeteroDesiredPolicy )
  {
    PpmHeteroDesiredPolicy = v4;
    if ( ((PopHeteroSystem - 1) & 0xFFFFFFFA) != 0 )
    {
      v4 = 0;
    }
    if ( v4 != PpmHeteroPolicy )
    {
      PpmHeteroPolicy = v4;
      *(_DWORD *)a1 |= 0x4800u;
    }
  }
  v5 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x800) != 0 )
  {
    PopInitializeHeteroProcessors(1, 0);
  }
  else
  {
    v6 = 0;
    if ( (v5 & 0x10000) != 0 )
    {
      v7 = PpmHeteroReinitializeWpsProcessors();
      v5 = *(_DWORD *)a1 ^ ((unsigned __int8)*(_DWORD *)a1 ^ (unsigned __int8)(4 * v7)) & 4;
      *(_DWORD *)a1 = v5;
    }
    else
    {
      v7 = 0;
    }
    if ( (v5 & 0x1000) == 0 || !PopInitializeHeteroProcessors(0, v7) )
    {
      goto LABEL_18;
    }
  }
  v6 = 1;
  v8 = *(_DWORD *)a1 & 0xFFFFDFF5 | 0x2008;
  if ( (*(_DWORD *)a1 & 0x8000) == 0 )
  {
    v8 = *(_DWORD *)a1 | 0x200A;
  }
  *(_DWORD *)a1 = v8 | 4;
LABEL_18:
  if ( HIDWORD(v1[v3 + 91]) != PpmHeteroContainmentPolicy )
  {
    PpmHeteroContainmentPolicy = HIDWORD(v1[v3 + 91]);
    PpmHeteroHgsCheckContainmentDecision();
  }
  PpmUpdateProcessorPolicy(a1, 0LL);
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    PpmParkApplyPolicy();
  }
  if ( (*(_DWORD *)a1 & 0x10) != 0 )
  {
    PpmPerfResizeHistoryAll();
  }
  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    PpmCheckReInit();
  }
  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    v9 = 0;
    v10 = 1;
    PpmPerfUpdateDomainPolicy(v6);
  }
  else
  {
    v10 = 0;
    v9 = 1;
  }
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    if ( v10 )
    {
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    }
    if ( (*(_DWORD *)a1 & 0x2000) != 0 )
    {
      PpmCheckInitProcessors(1, (*(_DWORD *)a1 & 0x4000) != 0);
    }
    else
    {
      PpmCheckApplyParkConstraints();
    }
  }
  else if ( v9 )
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
}
