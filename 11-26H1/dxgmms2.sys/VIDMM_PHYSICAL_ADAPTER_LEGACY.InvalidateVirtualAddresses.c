/*
 * XREFs of ?InvalidateVirtualAddresses@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateAllVirtualAddress@VIDMM_SEGMENT@@QEAAXXZ
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::InvalidateVirtualAddresses(VIDMM_PHYSICAL_ADAPTER_LEGACY *this)
{
  unsigned __int16 i; // bx

  for ( i = 0; (unsigned int)i < *((_DWORD *)this + 37); ++i )
  {
    VIDMM_SEGMENT::InvalidateAllVirtualAddress(*(VIDMM_SEGMENT **)(*((_QWORD *)this + 221) + 8LL * i));
  }
}
