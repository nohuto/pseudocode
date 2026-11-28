/*
 * XREFs of ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18056C410
 * Callers:
 *     _lambda_a19a5aa2fcf04d6921885056e08a1f6a_::operator() @ 0x1803E2808 (_lambda_a19a5aa2fcf04d6921885056e08a1f6a_--operator().c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18056BE74 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18056C27C (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z @ 0x180297FFC (--$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositio.c)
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
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        145LL,
        (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)v2);
      __debugbreak();
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9));
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    v4 = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(*((_QWORD *)this + 6), v3);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        155LL,
        (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)v4);
      __debugbreak();
    }
  }
}
