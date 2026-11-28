/*
 * XREFs of ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18004BF70
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F500C (--$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x18015E780 (-Release@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V234_ea_18015E780.c)
 * Callees:
 *     ??_ECImmersiveSplashScreenCF@@EEAAPEAXI@Z @ 0x180128CC0 (--_ECImmersiveSplashScreenCF@@EEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        CImmersiveSplashScreenCF *this,
        volatile int *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // esi
  bool v5; // bp
  void *(__fastcall *v6)(CImmersiveSplashScreenCF *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CImmersiveSplashScreenCF *)((char *)this + 20), a2);
  v4 = v3;
  if ( v3 )
  {
    if ( (*((_BYTE *)this + 28) & 6) == 0 && v3 == 1 )
LABEL_9:
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  else
  {
    v5 = (*((_BYTE *)this + 28) & 5) == 5;
    v6 = *(void *(__fastcall **)(CImmersiveSplashScreenCF *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( v6 == CImmersiveSplashScreenCF::`vector deleting destructor' )
      CImmersiveSplashScreenCF::`vector deleting destructor'(this, v3 + 1);
    else
      v6(this, 1u);
    if ( v5 )
      goto LABEL_9;
  }
  return v4;
}
