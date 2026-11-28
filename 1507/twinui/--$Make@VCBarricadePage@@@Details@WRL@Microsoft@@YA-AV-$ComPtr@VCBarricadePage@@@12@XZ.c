/*
 * XREFs of ??$Make@VCBarricadePage@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBarricadePage@@@12@XZ @ 0x1803D59C4
 * Callers:
 *     ?_EnsureBarricadePage@CAppInstanceView@@AEAAJXZ @ 0x1803E0240 (-_EnsureBarricadePage@CAppInstanceView@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBarricadePage@@QEAA@XZ @ 0x1803D76E8 (--0CBarricadePage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CBarricadePage **__fastcall Microsoft::WRL::Details::Make<CBarricadePage>(CBarricadePage **a1)
{
  CBarricadePage *v2; // rax
  CBarricadePage *v3; // rbp

  *a1 = 0LL;
  v2 = (CBarricadePage *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CBarricadePage::CBarricadePage(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CBarricadePage *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
