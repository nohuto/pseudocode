/*
 * XREFs of ??$Make@VCBasketViewPerfTrackCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBasketViewPerfTrackCallback@@@12@XZ @ 0x18042F8B4
 * Callers:
 *     ?QueryService@CBasketActionBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180432C90 (-QueryService@CBasketActionBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPerfTrackCallbackBase@@QEAA@XZ @ 0x180410B1C (--0CPerfTrackCallbackBase@@QEAA@XZ.c)
 */

CPerfTrackCallbackBase **__fastcall Microsoft::WRL::Details::Make<CBasketViewPerfTrackCallback>(
        CPerfTrackCallbackBase **a1)
{
  CPerfTrackCallbackBase *v2; // rax
  CPerfTrackCallbackBase *v3; // rbx

  *a1 = 0LL;
  v2 = (CPerfTrackCallbackBase *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    CPerfTrackCallbackBase::CPerfTrackCallbackBase(v2);
    *(_QWORD *)v3 = &CBasketViewPerfTrackCallback::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(CPerfTrackCallbackBase *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
