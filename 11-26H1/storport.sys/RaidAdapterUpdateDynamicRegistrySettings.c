/*
 * XREFs of RaidAdapterUpdateDynamicRegistrySettings
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     RaidAcquireAdapterRemoveLock
 *     RaMiniportGetRaidAdapter
 */

void __fastcall RaidAdapterUpdateDynamicRegistrySettings(_QWORD *a1)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *RaidAdapter; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE *v3; // rbx
  void (__fastcall *v4)(_QWORD); // rax

  RaidAdapter = (PEX_RUNDOWN_REF_CACHE_AWARE *)RaMiniportGetRaidAdapter(*(_DWORD **)(*a1 - 16LL));
  v3 = RaidAdapter;
  if ( RaidAdapter
    && *(_DWORD *)RaidAdapter == 1094997074
    && (int)RaidAcquireAdapterRemoveLock((__int64)RaidAdapter) >= 0 )
  {
    v4 = (void (__fastcall *)(_QWORD))a1[1];
    if ( v4 )
    {
      v4(*a1);
    }
    ExReleaseRundownProtectionCacheAware(v3[42]);
  }
}
