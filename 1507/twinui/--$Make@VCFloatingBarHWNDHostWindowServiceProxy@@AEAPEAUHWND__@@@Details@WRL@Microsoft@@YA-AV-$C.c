/*
 * XREFs of ??$Make@VCFloatingBarHWNDHostWindowServiceProxy@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFloatingBarHWNDHostWindowServiceProxy@@@12@AEAPEAUHWND__@@@Z @ 0x18042F93C
 * Callers:
 *     ?CreateInstance@CFloatingBarHWNDHost@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x180430B74 (-CreateInstance@CFloatingBarHWNDHost@@SAJPEAUHWND__@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFloatingBarHWNDHostWindowServiceProxy@@QEAA@PEAUHWND__@@@Z @ 0x180430280 (--0CFloatingBarHWNDHostWindowServiceProxy@@QEAA@PEAUHWND__@@@Z.c)
 */

CFloatingBarHWNDHostWindowServiceProxy **__fastcall Microsoft::WRL::Details::Make<CFloatingBarHWNDHostWindowServiceProxy,HWND__ * &>(
        CFloatingBarHWNDHostWindowServiceProxy **a1,
        HWND *a2)
{
  CFloatingBarHWNDHostWindowServiceProxy *v4; // rax
  CFloatingBarHWNDHostWindowServiceProxy *v5; // rbp

  *a1 = 0LL;
  v4 = (CFloatingBarHWNDHostWindowServiceProxy *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CFloatingBarHWNDHostWindowServiceProxy::CFloatingBarHWNDHostWindowServiceProxy(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(CFloatingBarHWNDHostWindowServiceProxy *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
