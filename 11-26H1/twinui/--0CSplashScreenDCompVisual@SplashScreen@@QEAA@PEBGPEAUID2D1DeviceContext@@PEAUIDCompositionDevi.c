/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18039BB38
 * Callers:
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18029A7BC (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 * Callees:
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ @ 0x1800F2790 (--0-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ.c)
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z @ 0x1800F27AC (--$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@-$_Ptr_base@VCSplashScreenCon.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1801E4AF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Initialize@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18039E660 (-Initialize@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1DeviceContext@@PEAUIDComposition.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::wstring::wstring(a1, a2);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 48) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>((_QWORD *)(a1 + 88));
  std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
    v9,
    a5);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>((_QWORD *)(a1 + 104));
  std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
    v10,
    a6);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 152) = SHTaskPoolGetUniqueContext(v11);
  InitializeSRWLock((PSRWLOCK)(a1 + 160));
  v12 = ImageLoaders::CDCompVisualImageLoader::Initialize(
          (ImageLoaders::CDCompVisualImageLoader *)(a1 + 120),
          *(struct ID2D1DeviceContext **)(a1 + 40),
          *(struct IDCompositionDevice **)(a1 + 48));
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x25,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v12,
      v14);
  return a1;
}
