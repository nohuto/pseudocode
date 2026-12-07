/*
 * XREFs of ?TrimResidentBytes@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEBUVIDMM_PARTITION_ADAPTER_INFO@@PEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TrimResidentBytes@VIDMM_SEGMENT@@QEAAXPEBUVIDMM_PARTITION_ADAPTER_INFO@@PEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@@Z
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::TrimResidentBytes(
        VIDMM_PHYSICAL_ADAPTER_LEGACY *this,
        const struct VIDMM_PARTITION_ADAPTER_INFO *a2,
        const struct VIDMM_RESOURCE_POOL_ADAPTER_INFO *a3)
{
  unsigned __int16 i; // bx

  for ( i = 0; (unsigned int)i < *((_DWORD *)this + 37); ++i )
  {
    VIDMM_SEGMENT::TrimResidentBytes(*(VIDMM_SEGMENT **)(*((_QWORD *)this + 221) + 8LL * i), a2, a3);
  }
}
