/*
 * XREFs of ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x1801D7EBC
 * Callers:
 *     ??_EBannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x1801D7E80 (--_EBannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18017B3A4 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::~BannerContainer(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edx

  v2 = (_DWORD *)*((_QWORD *)this + 38);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 73) )
    {
      v3 = 0;
      do
      {
        if ( v2[4 * v3] == 1 )
        {
          v2[4 * v3] = 2;
          ++*((_DWORD *)this + 74);
          --*((_DWORD *)this + 72);
          v2 = (_DWORD *)*((_QWORD *)this + 38);
        }
        ++v3;
      }
      while ( v3 < *((_DWORD *)this + 73) );
    }
    LocalFree(v2);
    *((_QWORD *)this + 38) = 0LL;
  }
  *((_DWORD *)this + 72) = 0;
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
  if ( *((int *)this + 64) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resourceManagerBannersDUI);
    *((_DWORD *)this + 64) = -2147024875;
  }
}
