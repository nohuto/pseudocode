/*
 * XREFs of ??_EBannerAccProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

BannerAccProvider *__fastcall BannerAccProvider::`vector deleting destructor'(BannerAccProvider *this, char a2)
{
  BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::~BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x118);
  }
  return this;
}
