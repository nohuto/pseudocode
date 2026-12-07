/*
 * XREFs of EtwpDestructIptData
 * Callers:
 *     EtwpFreeLoggerContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExReleaseExtensionTable
 */

void __fastcall EtwpDestructIptData(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 1080);
  if ( v1 )
  {
    if ( v1[2] )
    {
      if ( *v1 )
      {
        _interlockedbittestandreset(&KiCpuTracingFlags, 2u);
        guard_dispatch_icall_no_overrides(*v1);
      }
      ExReleaseExtensionTable((_EX_RUNDOWN_REF *)EtwpHwTraceExtensionHost);
    }
    ExFreePoolWithTag(v1, 0);
    *(_QWORD *)(a1 + 1080) = 0LL;
  }
}
