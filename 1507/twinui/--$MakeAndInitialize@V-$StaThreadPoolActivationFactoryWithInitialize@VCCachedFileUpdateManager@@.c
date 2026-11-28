/*
 * XREFs of ??$MakeAndInitialize@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@V1@@Details@WRL@Microsoft@@YAJPEAPEAV?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Z @ 0x1803FB3FC
 * Callers:
 *     ??$CreateActivationFactory@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F8F80 (--$CreateActivationFactory@V-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateMan.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@QEAA@XZ @ 0x1803FF054 (--0-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Mi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>,StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>>(
        __int64 *a1)
{
  __int64 v2; // rsi
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // ebp
  void *v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h]
  void *v9; // [rsp+70h] [rbp+18h]
  void *v10; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  v9 = v3;
  if ( v3 )
  {
    v10 = v3;
    v4 = StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>::StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>(v3);
    v2 = v4;
    v8 = v4;
    v7 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v4 + 8) + 8LL))(v4 + 8);
    *a1 = v2;
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2 + 8) + 16LL))(v2 + 8);
  }
  return v5;
}
