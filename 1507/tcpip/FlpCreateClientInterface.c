/*
 * XREFs of FlpCreateClientInterface @ 0x1C0096F40
 * Callers:
 *     FlBindAdapter @ 0x1C0096B50 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00B1334 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 */

_DWORD *__fastcall FlpCreateClientInterface(__int64 a1)
{
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v3; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x68uLL, 0x676E6C46u, LowPoolPriority);
  v3 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x68uLL);
    v3[6] = 1;
    *((_QWORD *)v3 + 5) = a1;
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x4C706C46u);
    *((_QWORD *)v3 + 4) = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      return v3;
    }
    ExFreePoolWithTag(v3, 0);
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids);
  }
  return 0LL;
}
