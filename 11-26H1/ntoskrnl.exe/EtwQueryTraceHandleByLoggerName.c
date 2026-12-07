/*
 * XREFs of EtwQueryTraceHandleByLoggerName
 * Callers:
 *     IopErrorLogConnectSession
 *     WmipQueryTraceInformation
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerName
 *     ExReleaseRundownProtectionCacheAwareEx
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwQueryTraceHandleByLoggerName(__int64 a1, _QWORD *a2)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  const UNICODE_STRING *v4; // rdx
  unsigned int *v5; // rax
  __int16 v7; // cx

  if ( !a1 || !*(_QWORD *)(a1 + 8) || !*(_WORD *)a1 || !a2 )
  {
    return 3221225485LL;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v5 = EtwpAcquireLoggerContextByLoggerName(CurrentServerSiloGlobals[104], v4, 0);
  if ( !v5 )
  {
    return 3221226134LL;
  }
  *a2 = 0LL;
  if ( *v5 )
  {
    v7 = *(_WORD *)v5;
  }
  else
  {
    v7 = -1;
  }
  *(_WORD *)a2 = v7;
  ExReleaseRundownProtectionCacheAwareEx(
    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v5 + 170) + 704LL) + 8LL * *v5),
    1u);
  return 0LL;
}
