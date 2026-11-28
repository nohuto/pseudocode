/*
 * XREFs of ??1CFileSystemTileUIFactory@@UEAA@XZ @ 0x18034B278
 * Callers:
 *     ??_GCFileSystemTileUIFactory@@UEAAPEAXI@Z @ 0x180342070 (--_GCFileSystemTileUIFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180137F7C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?DestroyAndUnassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180297438 (-DestroyAndUnassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CFileSystemTileUIFactory::~CFileSystemTileUIFactory(CFileSystemTileUIFactory *this)
{
  _QWORD *v2; // rbx
  shell::TaskScheduler *v3; // rcx

  *(_QWORD *)this = &CFileSystemTileUIFactory::`vftable'{for `ITileUIFactory'};
  v2 = (_QWORD *)((char *)this + 72);
  *((_QWORD *)this + 1) = &CFileSystemTileUIFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>,1,0>'};
  CSafeElementPtr<DirectUI::Element>::DestroyAndUnassign((__int64)this + 72);
  *v2 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  v3 = (shell::TaskScheduler *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v3 )
    shell::TaskScheduler::`scalar deleting destructor'(v3);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 6);
  if ( *((int *)this + 6) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_DUIresmgrFileSystemTileUIFactory);
    *((_DWORD *)this + 6) = -2147024875;
  }
  *((_DWORD *)this + 5) = -1073741823;
}
