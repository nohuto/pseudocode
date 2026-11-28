/*
 * XREFs of ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18039C3E8
 * Callers:
 *     wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___ @ 0x180299E90 (wil--ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z @ 0x18039BE54 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18039C0E4 (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z @ 0x18039B980 (--$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositio.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(SplashScreen::CSplashScreenDCompVisual *this)
{
  int v2; // eax
  __int64 v3; // rdx
  int v4; // eax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 9) )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13), &v5);
    v2 = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(
           *((_QWORD *)this + 6),
           *((_QWORD *)this + 9));
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBE,
        (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)v2,
        v5);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9));
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    v4 = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(*((_QWORD *)this + 6), v3);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC8,
        (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)v4,
        v5);
  }
}
