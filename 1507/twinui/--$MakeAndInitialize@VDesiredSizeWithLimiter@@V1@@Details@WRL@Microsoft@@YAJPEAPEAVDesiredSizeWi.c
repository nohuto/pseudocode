/*
 * XREFs of ??$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesiredSizeWithLimiter@@@Z @ 0x18042FB14
 * Callers:
 *     ??$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDesiredSizeWithLimiter@@@WRL@Microsoft@@@012@@Z @ 0x18042FBB4 (--$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0DesiredSizeWithLimiter@@QEAA@XZ @ 0x180411364 (--0DesiredSizeWithLimiter@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>(
        __int64 *a1)
{
  unsigned int v1; // esi
  void *v3; // rax
  DesiredSizeWithLimiter *v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = DesiredSizeWithLimiter::DesiredSizeWithLimiter((DesiredSizeWithLimiter *)v3);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v7, (__int64)v4);
    v5 = v7;
    v8 = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return v1;
}
