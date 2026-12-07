/*
 * XREFs of EtwpAcquireLoggerContextByLoggerName
 * Callers:
 *     EtwpAcquireLoggerContext
 *     EtwpEnableBootLoggerRegistryProviders
 *     EtwQueryTraceHandleByLoggerName
 *     WdipSemGetLoggerIds
 * Callees:
 *     EtwpReleaseLoggerContext
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeWaitForSingleObject
 *     RtlEqualUnicodeString
 */

unsigned int *__fastcall EtwpAcquireLoggerContextByLoggerName(__int64 a1, const UNICODE_STRING *a2, char a3)
{
  __int64 i; // rdi
  unsigned int *v7; // rbx
  _EX_RUNDOWN_REF_CACHE_AWARE *v8; // rcx

  if ( a2 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= *(_DWORD *)(a1 + 16) )
      {
        return 0LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 712) + 8 * i) & 1) == 0
        && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 704) + 8 * i), 1u) )
      {
        if ( (unsigned int)i >= *(_DWORD *)(a1 + 16)
          || (v7 = *(unsigned int **)(*(_QWORD *)(a1 + 712) + 8 * i), ((unsigned __int8)v7 & 1) != 0) )
        {
          v8 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(a1 + 704) + 8 * i);
          goto LABEL_12;
        }
        if ( !v7[80] )
        {
          goto LABEL_11;
        }
        if ( !v7 )
        {
          continue;
        }
        if ( !RtlEqualUnicodeString((PCUNICODE_STRING)(v7 + 34), a2, 1u) )
        {
LABEL_11:
          v8 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(*((_QWORD *)v7 + 170) + 704LL) + 8LL * *v7);
LABEL_12:
          ExReleaseRundownProtectionCacheAwareEx(v8, 1u);
          continue;
        }
        if ( a3 )
        {
          KeWaitForSingleObject(v7 + 158, Executive, 0, 0, 0LL);
        }
        if ( v7[80] )
        {
          return v7;
        }
        EtwpReleaseLoggerContext(v7, a3);
      }
    }
  }
  return 0LL;
}
