/*
 * XREFs of ?FreeAddressForPageTableInCpuHostAperture@VIDMM_MEMORY_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?ReleaseResidentSystemAddress@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEBAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAXPEAUVIDMM_SYSTEM_ADDRESS_CONTEXT@@@Z
 * Callees:
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 */

void __fastcall VIDMM_MEMORY_SEGMENT::FreeAddressForPageTableInCpuHostAperture(VIDMM_MEMORY_SEGMENT *this)
{
  __int64 v1; // r8

  v1 = *((_QWORD *)this + 2);
  if ( (*(_BYTE *)(v1 + 572) & 2) != 0 )
  {
    MmUnmapReservedMapping(*((PVOID *)this + 67), 'mMiV', *(PMDL *)(v1 + 1728));
    *((_QWORD *)this + 67) = 0LL;
  }
  VIDMM_CPU_HOST_APERTURE::UnmapRange(
    *((VIDMM_CPU_HOST_APERTURE **)this + 65),
    *((struct VIDMM_CPU_HOST_APERTURE_RANGE ****)this + 66));
}
