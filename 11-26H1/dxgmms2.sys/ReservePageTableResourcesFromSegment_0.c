/*
 * XREFs of ReservePageTableResourcesFromSegment_0
 * Callers:
 *     ?ReservePageTableResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ReservePageTableResourcesFromSegment_0(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * a2);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 112LL))(v3, *(unsigned int *)(a1 + 1740));
}
