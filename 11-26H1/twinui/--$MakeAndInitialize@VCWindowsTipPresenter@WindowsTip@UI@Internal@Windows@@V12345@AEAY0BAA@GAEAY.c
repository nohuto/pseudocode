/*
 * XREFs of ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G$$T$$T@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1$$QEA$$T2@Z @ 0x1801FC70C
 * Callers:
 *     _lambda_c577ba1f9eb318f18bab3b4a06832320_::operator() @ 0x1801FF994 (_lambda_c577ba1f9eb318f18bab3b4a06832320_--operator().c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180103674 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@Z @ 0x1802001B0 (-Attach@-$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAV.c)
 *     ??0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x180331BF8 (--0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x1803369DC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256],std::nullptr_t,std::nullptr_t>(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 **a4,
        Windows::Internal::UI::WindowsTip **a5)
{
  void *v9; // rax
  int v10; // edi
  __int64 v11; // rax
  const unsigned __int16 *v12; // r9
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v13; // rbx
  volatile int *v14; // rdx
  void *v16; // [rsp+30h] [rbp-18h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x230uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v9;
  if ( v9 )
  {
    v11 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CWindowsTipPresenter((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)v9);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::Attach(&v17, v11);
    v12 = *a4;
    v13 = v17;
    v16 = 0LL;
    v10 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize(v17, a2, a3, v12, *a5);
    if ( v10 >= 0 )
    {
      if ( v13 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)v13 + 44),
          v14);
      *a1 = v13;
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v17);
      v10 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v17);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  return (unsigned int)v10;
}
