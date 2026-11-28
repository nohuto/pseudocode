/*
 * XREFs of ??$Make@VCNavigationBar@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNavigationBar@@@12@XZ @ 0x180440978
 * Callers:
 *     ?Create@CNavigationBar@@SAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@PEAPEAUINavigationBar@@@Z @ 0x18044117C (-Create@CNavigationBar@@SAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@P.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CNavigationBar@@QEAA@XZ @ 0x180440B54 (--0CNavigationBar@@QEAA@XZ.c)
 */

CNavigationBar **__fastcall Microsoft::WRL::Details::Make<CNavigationBar>(CNavigationBar **a1)
{
  CNavigationBar *v2; // rax
  CNavigationBar *v3; // rbp

  *a1 = 0LL;
  v2 = (CNavigationBar *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CNavigationBar::CNavigationBar(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CNavigationBar *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
