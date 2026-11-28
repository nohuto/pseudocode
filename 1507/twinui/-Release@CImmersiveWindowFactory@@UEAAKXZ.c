/*
 * XREFs of ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180075EE0
 * Callers:
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@Z @ 0x180010838 (--$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPE.c)
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x1800524EC (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_a5a677192876812c401939a97129d812_@@@Z @ 0x1800744B0 (--$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPE.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180075AC4 (--4-$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?Release@CImmersiveWindowFactory@@W7EAAKXZ @ 0x180160840 (-Release@CImmersiveWindowFactory@@W7EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WCI@EAAKXZ @ 0x180160850 (-Release@CImmersiveWindowFactory@@WCI@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WDA@EAAKXZ @ 0x180160860 (-Release@CImmersiveWindowFactory@@WDA@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WDI@EAAKXZ @ 0x180160870 (-Release@CImmersiveWindowFactory@@WDI@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WII@EAAKXZ @ 0x180160880 (-Release@CImmersiveWindowFactory@@WII@EAAKXZ.c)
 *     ??1?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCA58 (--1-$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801C25A0 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@@Details@WRL.c)
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x1801EC390 (-LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@Z @ 0x1802507FC (--$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPE.c)
 * Callees:
 *     ??_ECImmersiveWindowFactory@@EEAAPEAXI@Z @ 0x180075C90 (--_ECImmersiveWindowFactory@@EEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CImmersiveWindowFactory::Release(CImmersiveWindowFactory *this, volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rtt
  CImmersiveWindowFactory *(__fastcall *v6)(CImmersiveWindowFactory *, char); // rsi

  v2 = *((_QWORD *)this + 19);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 19, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( this )
    {
      v6 = *(CImmersiveWindowFactory *(__fastcall **)(CImmersiveWindowFactory *, char))(*(_QWORD *)this + 64LL);
      if ( v6 == CImmersiveWindowFactory::`vector deleting destructor' )
        CImmersiveWindowFactory::`vector deleting destructor'(this, 1);
      else
        v6(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
