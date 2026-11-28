/*
 * XREFs of ??$MakeAndInitialize@VAppSwitchOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppSwitchOperation@@@Z @ 0x1804C7234
 * Callers:
 *     ?AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C7400 (-AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800DAD20 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0AppSwitchOperation@@QEAA@XZ @ 0x1804C739C (--0AppSwitchOperation@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppSwitchOperation,AppSwitchOperation>(
        AppSwitchOperation **a1)
{
  void *v2; // rax
  int inited; // ebx
  AppSwitchOperation *v4; // rax
  AppSwitchOperation *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  AppSwitchOperation *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = AppSwitchOperation::AppSwitchOperation((AppSwitchOperation *)v2);
    v7 = 0LL;
    v5 = v4;
    v8 = v4;
    inited = CObjectWithThreadUseDetection::InitApartmentId((AppSwitchOperation *)((char *)v4 + 176));
    if ( inited >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(AppSwitchOperation *))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      inited = 0;
    }
  }
  else
  {
    inited = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)inited;
}
