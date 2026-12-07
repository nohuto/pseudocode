/*
 * XREFs of EtwShutdown
 * Callers:
 *     PopGracefulShutdown
 *     PopIssueActionRequest
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpFlushCoverage
 *     EtwpReleaseLoggerContext
 *     EtwpStopTrace
 *     EtwpTraceSystemShutdown
 *     ExReleaseRundownProtectionCacheAwareEx
 *     memset_0
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

void __fastcall EtwShutdown(char a1)
{
  __int64 v2; // rbp
  BOOLEAN IsCurrentThreadInServerSilo; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  BOOLEAN v8; // si
  unsigned __int16 v9; // bx
  unsigned int *v10; // rax
  unsigned int v11; // ecx
  int v12; // [rsp+20h] [rbp-D8h] BYREF
  __int16 v13; // [rsp+28h] [rbp-D0h]
  __int128 v14; // [rsp+38h] [rbp-C0h]
  int v15; // [rsp+4Ch] [rbp-ACh]

  v2 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  IsCurrentThreadInServerSilo = PsIsCurrentThreadInServerSilo();
  v8 = IsCurrentThreadInServerSilo;
  if ( !a1 )
  {
    if ( !IsCurrentThreadInServerSilo )
    {
      EtwpTraceSystemShutdown();
    }
    *(_DWORD *)(v2 + 4340) = 1;
  }
  if ( !v8 )
  {
    EtwpFlushCoverage(v5, v4, v6, v7);
  }
  memset_0(&v12, 0, 0xB0uLL);
  v12 = 176;
  v9 = *(_WORD *)(v2 + 16);
  v15 = 0x20000;
  while ( (--v9 & 0x8000u) == 0 )
  {
    v10 = EtwpAcquireLoggerContextByLoggerId(v2, v9, 0);
    if ( v10 )
    {
      if ( v8 )
      {
        goto LABEL_12;
      }
      v11 = v10[3];
      if ( a1 )
      {
        if ( (v11 & 0x400000) != 0 )
        {
          goto LABEL_12;
        }
LABEL_6:
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v10 + 170) + 704LL) + 8LL * *v10),
          1u);
      }
      else
      {
        if ( (v11 & 0x400) != 0 )
        {
          goto LABEL_6;
        }
LABEL_12:
        if ( v9 )
        {
          v13 = v9;
        }
        else
        {
          v13 = -1;
        }
        v14 = *(_OWORD *)(v10 + 69);
        EtwpReleaseLoggerContext(v10, 0);
        if ( !a1 )
        {
          ++EtwpStopTraceCount;
        }
        EtwpStopTrace(v2, &v12, 1);
      }
    }
  }
  if ( !a1 )
  {
    EtwpStopTraceCount = 0;
  }
}
