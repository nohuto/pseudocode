/*
 * XREFs of ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z @ 0x1803E69F4
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x1803E9BB0 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCurrentLocationRequestedEventArgs@@QEAA@PEAUICurrentLocationRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x1803E8304 (--0CCurrentLocationRequestedEventArgs@@QEAA@PEAUICurrentLocationRequest@Provider@Pickers@Storage.c)
 */

CCurrentLocationRequestedEventArgs **__fastcall Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(
        CCurrentLocationRequestedEventArgs **a1,
        struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest **a2)
{
  CCurrentLocationRequestedEventArgs *v4; // rax
  CCurrentLocationRequestedEventArgs *v5; // rbp

  *a1 = 0LL;
  v4 = (CCurrentLocationRequestedEventArgs *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CCurrentLocationRequestedEventArgs::CCurrentLocationRequestedEventArgs(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(CCurrentLocationRequestedEventArgs *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
