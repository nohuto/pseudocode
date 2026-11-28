/*
 * XREFs of ??_ECImmersiveSplashScreenCF@@EEAAPEAXI@Z @ 0x180128CC0
 * Callers:
 *     ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18004BF70 (-Release@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Mi.c)
 * Callees:
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x180128CF8 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 */

CImmersiveSplashScreenCF *__fastcall CImmersiveSplashScreenCF::`vector deleting destructor'(
        CImmersiveSplashScreenCF *this,
        char a2)
{
  CImmersiveSplashScreenCF::~CImmersiveSplashScreenCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
