/*
 * XREFs of ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x180010DA4
 * Callers:
 *     _lambda_96d96ce8440d4aca05e0152ce8ba2131_::operator() @ 0x1804B8D7C (_lambda_96d96ce8440d4aca05e0152ce8ba2131_--operator().c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18056B8B8 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x180010E40 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1800173F8 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx

  v4 = operator new(0x78uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>::`vftable';
    if ( v4 != (_DWORD *)-16LL )
      SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
        (SplashScreen::CSplashScreenConfiguration *)(v4 + 4),
        *a2);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1, v5 + 4);
  return a1;
}
