/*
 * XREFs of ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620
 * Callers:
 *     ?Create@CStartMenuView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FLAGS@@PEAUIDeferredImageLoader@@PEAUIStartMenuViewSink@@PEAPEAUITileView@@@Z @ 0x180130A78 (-Create@CStartMenuView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW.c)
 *     ?Create@CStartScreenView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FLAGS@@AEBU_GUID@@PEAUIDeferredImageLoader@@PEAPEAUITileView@@@Z @ 0x1802C8120 (-Create@CStartScreenView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VI.c)
 *     ?Create@CPickerView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FLAGS@@AEBU_GUID@@PEAUIDeferredImageLoader@@PEAPEAUITileView@@@Z @ 0x1802C939C (-Create@CPickerView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FL.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 *     CGroupRearrangeEngine_Create @ 0x18011F9F4 (CGroupRearrangeEngine_Create.c)
 *     ?InternalRelease@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ @ 0x180122C98 (-InternalRelease@-$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGroupRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ @ 0x180122CE4 (-InternalRelease@-$ComPtr@UIGroupRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CElementAnimationManager_Create @ 0x180131540 (CElementAnimationManager_Create.c)
 *     ?InternalRelease@?$ComPtr@UIElementAnimationManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801315B4 (-InternalRelease@-$ComPtr@UIElementAnimationManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@CAutoScroll@@QEAAJXZ @ 0x18013217C (-Initialize@CAutoScroll@@QEAAJXZ.c)
 *     CTileRearrangeEngine_Create @ 0x180135070 (CTileRearrangeEngine_Create.c)
 *     ??$?4UITileRearrangeEngine@@@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UITileRearrangeEngine@@@12@@Z @ 0x180136810 (--$-4UITileRearrangeEngine@@@-$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$C.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RefreshStyleSheets@CTileView@@AEAAJXZ @ 0x1802D8F50 (-_RefreshStyleSheets@CTileView@@AEAAJXZ.c)
 */

__int64 __fastcall CTileView::_Initialize(CTileView *this, __int64 a2, __int64 a3, __int64 a4)
{
  char *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  struct IGridRearrangeEngineHost *v13; // rdi
  __int64 v14; // r9
  struct IGridRearrangeEngineHost *v15; // rdi
  __int64 v16; // rcx
  __int64 result; // rax
  unsigned int refreshed; // [rsp+50h] [rbp+20h] BYREF

  if ( this )
    v5 = (char *)this + 112;
  else
    v5 = 0LL;
  if ( *((char **)this + 156) != v5 )
  {
    if ( v5 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = *((_QWORD *)this + 156);
    *((_QWORD *)this + 156) = v5;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( *((_DWORD *)this + 40) == -2147024875 )
    *((_DWORD *)this + 40) = CDUIResourceManager::InitThread((__int64)&g_DUIresmgrTileView, *((_DWORD *)this + 41));
  refreshed = *((_DWORD *)this + 40);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&refreshed,
         L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp",
         (const unsigned __int16 *)0x1691,
         a4) )
  {
    refreshed = CTileView::_InitializeDuiElements(this);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&refreshed,
         L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp",
         (const unsigned __int16 *)0x1696,
         v7) )
  {
    if ( *((_DWORD *)this + 43) == -2147024875 )
      *((_DWORD *)this + 43) = CDUIResourceManager::InitThread(
                                 (__int64)&g_DUIresmgrTileViewGroup,
                                 *((_DWORD *)this + 44));
    refreshed = *((_DWORD *)this + 43);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&refreshed,
         L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp",
         (const unsigned __int16 *)0x169B,
         v8)
    && *((_BYTE *)this + 1340) )
  {
    refreshed = CTileView::_RefreshStyleSheets(this);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&refreshed,
         L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp",
         (const unsigned __int16 *)0x16A4,
         v9) )
  {
    refreshed = CAutoScroll::Initialize((CTileView *)((char *)this + 472));
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&refreshed,
         L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp",
         (const unsigned __int16 *)0x16A9,
         v10) )
  {
    Microsoft::WRL::ComPtr<IElementAnimationManager>::InternalRelease((char *)this + 224);
    refreshed = CElementAnimationManager_Create((char *)this + 224);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&refreshed,
         L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp",
         (const unsigned __int16 *)0x16AE,
         v11) )
  {
    if ( this )
      v13 = (CTileView *)((char *)this + 32);
    else
      v13 = 0LL;
    Microsoft::WRL::ComPtr<IGroupRearrangeEngine>::InternalRelease((char *)this + 192);
    refreshed = CGroupRearrangeEngine_Create(v13);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&refreshed,
         L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp",
         (const unsigned __int16 *)0x16B3,
         v12) )
  {
    if ( this )
      v15 = (CTileView *)((char *)this + 32);
    else
      v15 = 0LL;
    Microsoft::WRL::ComPtr<IGridRearrangeEngine>::InternalRelease((char *)this + 200);
    CLauncherSettings::GetScaleFactorForPart(v16, 1);
    refreshed = CTileRearrangeEngine_Create(v15);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&refreshed,
         L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp",
         (const unsigned __int16 *)0x16B9,
         v14)
    && (*((_BYTE *)this + 208) & 1) != 0 )
  {
    Microsoft::WRL::ComPtr<IGridRearrangeEngine>::operator=<ITileRearrangeEngine>(
      (char *)this + 184,
      (char *)this + 200);
  }
  result = refreshed;
  *((_BYTE *)this + 1340) = 1;
  return result;
}
