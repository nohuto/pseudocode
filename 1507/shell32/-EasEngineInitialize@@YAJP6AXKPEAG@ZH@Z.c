/*
 * XREFs of ?EasEngineInitialize@@YAJP6AXKPEAG@ZH@Z @ 0x1805908A4
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E1050 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EasEngineInitialize(void (*a1)(unsigned int, unsigned __int16 *))
{
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = 0LL;
    RtlInitializeResource(&g_EvalLock);
    g_bProvInitialized = 0;
    dword_1807188EC = 0;
    dword_1807188F0 = 0;
    qword_1807188F8 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
