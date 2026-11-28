/*
 * XREFs of ??$Make@VCDevicesCharmSQMWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesCharmSQMWriter@@@12@XZ @ 0x1804713DC
 * Callers:
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180474698 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDevicesCharmSQMWriter@@QEAA@XZ @ 0x1804721F0 (--0CDevicesCharmSQMWriter@@QEAA@XZ.c)
 */

CDevicesCharmSQMWriter **__fastcall Microsoft::WRL::Details::Make<CDevicesCharmSQMWriter>(CDevicesCharmSQMWriter **a1)
{
  CDevicesCharmSQMWriter *v2; // rax
  CDevicesCharmSQMWriter *v3; // rbp

  *a1 = 0LL;
  v2 = (CDevicesCharmSQMWriter *)operator new(0x170uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CDevicesCharmSQMWriter::CDevicesCharmSQMWriter(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CDevicesCharmSQMWriter *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
