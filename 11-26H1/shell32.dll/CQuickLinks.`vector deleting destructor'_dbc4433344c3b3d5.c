/*
 * XREFs of ??_ECQuickLinks@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECQuickLinks@@GBCA@EAAPEAXI@Z
 *     ??_ECQuickLinks@@GHI@EAAPEAXI@Z
 * Callees:
 *     ??1CQuickLinks@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 */

CQuickLinks *__fastcall CQuickLinks::`vector deleting destructor'(CQuickLinks *this, char a2)
{
  _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CQuickLinks::~CQuickLinks(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x230u, v4, v5);
    }
    else
    {
      CZeroInitNew::operator delete(this);
    }
  }
  return this;
}
