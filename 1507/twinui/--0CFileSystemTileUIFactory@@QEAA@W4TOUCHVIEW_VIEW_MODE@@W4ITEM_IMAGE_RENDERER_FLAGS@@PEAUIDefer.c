/*
 * XREFs of ??0CFileSystemTileUIFactory@@QEAA@W4TOUCHVIEW_VIEW_MODE@@W4ITEM_IMAGE_RENDERER_FLAGS@@PEAUIDeferredImageLoader@@@Z @ 0x180341F34
 * Callers:
 *     CreateFileSystemTileUIFactory @ 0x1803420BC (CreateFileSystemTileUIFactory.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 */

__int64 __fastcall CFileSystemTileUIFactory::CFileSystemTileUIFactory(__int64 a1, int a2, int a3, __int64 a4)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // r14
  char v9; // al
  __int64 result; // rax

  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)(a1 + 8) = &IMiracastDeviceChallengeListener::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileUIFactory,IPickerThemeChange,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileUIFactory'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileUIFactory,IPickerThemeChange,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(a1 + 20) = 1;
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  v9 = IsComCtl32Present();
  *(_DWORD *)(a1 + 24) = -2147024875;
  *(_DWORD *)(a1 + 28) = 65538;
  *(_DWORD *)(a1 + 32) = v9 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 24) = CDUIResourceManager::InitThread((__int64)&g_DUIresmgrFileSystemTileUIFactory, 0x10002u);
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)a1 = &CFileSystemTileUIFactory::`vftable'{for `ITileUIFactory'};
  *(_QWORD *)(a1 + 8) = &CFileSystemTileUIFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(a1 + 40) = a2;
  *(_DWORD *)(a1 + 44) = a3;
  *(_QWORD *)(a1 + 48) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 72) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  return result;
}
