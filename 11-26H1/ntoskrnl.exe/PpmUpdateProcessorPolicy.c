/*
 * XREFs of PpmUpdateProcessorPolicy
 * Callers:
 *     PpmCheckInitProcessors
 *     PpmPerfReApplyStates
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PopExecuteOnTargetProcessors
 *     PpmUpdateTargetProcessorPolicy
 *     RtlOrAffinityEx
 */

__int16 __fastcall PpmUpdateProcessorPolicy(_WORD *a1, __int64 a2)
{
  __int64 *v4; // rsi
  __int64 v5; // r14
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 *v9; // r14
  __int64 *v10; // rsi
  __int64 v11; // rcx
  unsigned int i; // ebx
  __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  __int64 v15; // rdx
  _DWORD v17[4]; // [rsp+20h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v18; // [rsp+30h] [rbp-D0h] BYREF

  v17[0] = 0;
  memset_0(&v18.8, 0, sizeof(v18.8));
  v4 = PpmCurrentProfile;
  v5 = 89LL * dword_140F11E2C;
  LOWORD(CurrentPrcb) = PpmAllowedActions & *a1;
  LOWORD(v17[0]) = (_WORD)CurrentPrcb;
  if ( !a2 )
  {
    LODWORD(CurrentPrcb) = v17[0] >> 10;
    if ( (v17[0] & 0x400) != 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      if ( _bittest64((const signed __int64 *)&CurrentPrcb->FeatureBits, 0x27u) )
      {
        v14 = __readmsr(0xDB0u);
        CurrentPrcb = (struct _KPRCB *)(v14 & 0xFFFFFFFFFFFFFFFEuLL);
        v15 = v14 | 1;
        if ( LOBYTE(PpmCurrentProfile[v5 + 32]) )
        {
          CurrentPrcb = (struct _KPRCB *)v15;
        }
        __writemsr(0xDB0u, (unsigned __int64)CurrentPrcb);
      }
    }
  }
  v17[0] &= ~0x400u;
  if ( LOWORD(v17[0]) )
  {
    v7 = 10000LL * HIDWORD(PpmCurrentProfile[v5 + 11]);
    if ( v7 <= KeMaximumIncrement )
    {
      LODWORD(v8) = 0;
    }
    else
    {
      v7 -= KeMaximumIncrement;
      v8 = v7 / 0x2710;
    }
    PpmPerfTimeWindow = v8;
    if ( !PpmPerfControlStartPolicyUpdate
      || (LODWORD(CurrentPrcb) = guard_dispatch_icall_no_overrides(v7), (int)CurrentPrcb >= 0) )
    {
      v9 = &v4[v5];
      if ( a2 )
      {
        v10 = *(__int64 **)a2;
      }
      else
      {
        a2 = PpmPerfDomainHead;
        v10 = &PpmPerfDomainHead;
      }
      *(_QWORD *)&v18.Count = 2097153LL;
      memset_0(&v18.8, 0, sizeof(v18.8));
      while ( (__int64 *)a2 != v10 )
      {
        RtlOrAffinityEx((struct _KAFFINITY_EX *)(a2 + 24), &v18, &v18);
        for ( i = 0; i < *(_DWORD *)(a2 + 296); ++i )
        {
          v13 = *(_QWORD *)(a2 + 312) + 1224LL * i;
          if ( *(_DWORD *)(v13 + 16) )
          {
            PpmUpdateTargetProcessorPolicy(a2, (__int64 *)v13, v17, (__int64)(v9 + 5));
          }
        }
        a2 = *(_QWORD *)a2;
      }
      PopExecuteOnTargetProcessors(
        (struct _KAFFINITY_EX *)PpmPerfStatesRegistered,
        (__int64)PpmUpdateProcessorPolicyCallback,
        (__int64)v17,
        (__int64)(v9 + 5));
      LOWORD(CurrentPrcb) = PpmPerfControlCompletePolicyUpdate;
      if ( PpmPerfControlCompletePolicyUpdate )
      {
        LOWORD(CurrentPrcb) = guard_dispatch_icall_no_overrides(v11);
      }
    }
  }
  return (__int16)CurrentPrcb;
}
