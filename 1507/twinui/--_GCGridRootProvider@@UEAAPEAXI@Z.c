/*
 * XREFs of ??_GCGridRootProvider@@UEAAPEAXI@Z @ 0x1802DC330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802DC24C (--1-$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@DirectUI@@@@UEAA@.c)
 */

CGridRootProvider *__fastcall CGridRootProvider::`scalar deleting destructor'(CGridRootProvider *this, char a2)
{
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)this + 35);
  BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>::~BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
