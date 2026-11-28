/*
 * XREFs of EasEngineInitialize @ 0x1400459F8
 * Callers:
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x14000D458 (-InitEasPolicy@CEasPolicySettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 EasEngineInitialize()
{
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = (void (*)(unsigned int, unsigned __int16 *))EasEngineLogFunction;
    RtlInitializeResource(&g_EvalLock);
    gProvData = 1LL;
    dword_1400E0F38 = 0;
    qword_1400E0F40 = 0LL;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
