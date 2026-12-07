/*
 * XREFs of ??_GCMenuStaticToolbar@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECMenuStaticToolbar@@OBBA@EAAPEAXI@Z
 *     ??_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z
 * Callees:
 *     ??1CMenuStaticToolbar@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 */

CMenuStaticToolbar *__fastcall CMenuStaticToolbar::`scalar deleting destructor'(CMenuStaticToolbar *this, char a2)
{
  _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CMenuStaticToolbar::~CMenuStaticToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x168u, v4, v5);
    }
    else
    {
      CZeroInitNew::operator delete(this);
    }
  }
  return this;
}
