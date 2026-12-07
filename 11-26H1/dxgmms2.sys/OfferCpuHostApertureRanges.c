/*
 * XREFs of OfferCpuHostApertureRanges
 * Callers:
 *     ?OfferCpuHostApertureRanges@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?OfferRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     DiscardCpuHostApertureRange
 */

void __fastcall OfferCpuHostApertureRanges(__int64 a1, __int64 a2, __int64 a3)
{
  struct VIDMM_CPU_HOST_APERTURE_RANGE ***v5; // rdx
  VIDMM_CPU_HOST_APERTURE *v6; // rcx

  v5 = *(struct VIDMM_CPU_HOST_APERTURE_RANGE ****)(a2 + 176);
  if ( v5 )
  {
    v6 = *(VIDMM_CPU_HOST_APERTURE **)(*(_QWORD *)(a2 + 72) + 520LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 6984LL) & 0x1000000) != 0 )
    {
      DiscardCpuHostApertureRange(a1, v6, (__int64)v5);
    }
    else
    {
      VIDMM_CPU_HOST_APERTURE::OfferRange(v6, v5, a3);
    }
  }
}
