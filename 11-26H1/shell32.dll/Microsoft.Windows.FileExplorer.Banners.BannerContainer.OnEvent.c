/*
 * XREFs of ?OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct DirectUI::Event *a2)
{
  enum DEVICE_SCALE_FACTOR v4; // edx
  struct DirectUI::DUIXmlParser *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4
    && *((_QWORD *)a2 + 1) == *(_QWORD *)((__int64 (__fastcall *)(struct DirectUI::DUIXmlParser **))DirectUI::HWNDElement::ThemeChange)(&v5) )
  {
    v5 = 0LL;
    if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)&g_resourceManagerBannersDUI, v4, &v5) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets((__int64)v5, (__int64)this);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
