/*
 * XREFs of PpmResetPerfEngineForProcessor
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmHeteroHgsProcessorThreadFeedbackInit
 *     PpmResetPerfTimes
 */

char __fastcall PpmResetPerfEngineForProcessor(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 i; // rbx
  unsigned int j; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned int k; // edi
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // edx

  v3 = a3;
  if ( !*(_DWORD *)(a1 + 36) )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(i + 304) )
      {
        for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
        {
          v8 = 1224LL * j;
          v9 = *(_QWORD *)(i + 312);
          if ( a2 )
          {
            if ( *(_DWORD *)(v9 + v8 + 16) == 1 )
            {
              PpmResetPerfTimes(*(_QWORD *)(v9 + 1224LL * j));
            }
          }
          else if ( *(_QWORD *)(i + 368) )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + v8 + 8));
          }
        }
      }
    }
  }
  v10 = *(_QWORD *)(a1 + 35392);
  if ( v10 )
  {
    v11 = *(_QWORD *)(a1 + 35400);
    if ( v11 )
    {
      if ( a2 )
      {
        if ( *(_QWORD *)(v10 + 424) )
        {
          LOBYTE(a3) = 1;
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v11 + 8), v3, a3);
        }
      }
      else if ( *(_QWORD *)(v10 + 368) )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v11 + 8));
      }
      if ( a1 + 35392 == *(_QWORD *)(v10 + 16) )
      {
        for ( k = 0; k < *(_DWORD *)(v10 + 296); ++k )
        {
          v13 = 1224LL * k;
          v14 = *(_QWORD *)(v10 + 312);
          v15 = *(_DWORD *)(v14 + v13 + 16);
          if ( v15 )
          {
            if ( a2 )
            {
              if ( v15 == 1 )
              {
                PpmResetPerfTimes(*(_QWORD *)(v14 + 1224LL * k));
              }
            }
            else if ( *(_QWORD *)(v10 + 368) )
            {
              guard_dispatch_icall_no_overrides(*(_QWORD *)(v14 + v13 + 8));
            }
          }
        }
      }
    }
  }
  if ( a2 )
  {
    return PpmResetPerfTimes(a1 + 35392);
  }
  else
  {
    return PpmHeteroHgsProcessorThreadFeedbackInit();
  }
}
