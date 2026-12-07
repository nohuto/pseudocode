/*
 * XREFs of FreePageTableResourcesFromSegment_0
 * Callers:
 *     ?FreePageTableResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall FreePageTableResourcesFromSegment_0(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * a2);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 120LL))(v2);
}
