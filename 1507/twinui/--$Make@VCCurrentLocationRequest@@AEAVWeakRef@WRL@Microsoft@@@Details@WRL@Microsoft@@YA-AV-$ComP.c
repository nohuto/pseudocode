/*
 * XREFs of ??$Make@VCCurrentLocationRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequest@@@12@AEAVWeakRef@12@@Z @ 0x1803E68CC
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x1803E9BB0 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1803E8230 (--0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CCurrentLocationRequest,Microsoft::WRL::WeakRef &>(
        __int64 *a1,
        _QWORD *a2)
{
  void *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rbp
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Microsoft::WRL::WeakRef::WeakRef(&v8, a2);
    v6 = CCurrentLocationRequest::CCurrentLocationRequest(v4, v5);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v6;
  }
  return a1;
}
