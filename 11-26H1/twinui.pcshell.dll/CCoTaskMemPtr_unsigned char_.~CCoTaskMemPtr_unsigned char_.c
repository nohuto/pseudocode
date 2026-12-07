/*
 * XREFs of ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 * Callers:
 *     ?GetFilterForDesktop@VirtualDesktopGestureWindow@@IEAAJPEAUIVirtualDesktop@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@1@Z
 *     ?GetFilterForDesktop@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIVirtualDesktop@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@1@Z
 *     ?GetSnappedViewFromToolWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     ?ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z
 *     ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     ?SetPinTimeForPinnedItem@@YAJPEFBU_ITEMIDLIST@@PEAU_FILETIME@@PEAPEFAU1@@Z
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z
 *     ?TryGetTitleFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     __lambda_4a1e629a3f6d640c418a20f257a85959_::operator()_::_1_::dtor$0
 *     _CPinnedList::InternalModify_::_1_::dtor$1
 *     _CPinnedList::InternalModify_::_1_::dtor$22
 *     _CPinnedList::PinShellLink_::_1_::dtor$2
 *     _CShellSnapComponent::GetSnappedViewFromToolWindow_::_1_::dtor$6
 *     _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$13
 *     _lambda_4a1e629a3f6d640c418a20f257a85959_::operator()
 *     _PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk_::_1_::dtor$1
 *     _SetPinTimeForPinnedItem_::_1_::dtor$1
 *     _TryGetTitleFromExePath_::_1_::dtor$1
 *     _VirtualDesktopGestureWindow::GetFilterForDesktop_::_1_::dtor$6
 *     _VirtualDesktopPersistence::RestoreVirtualDesktopState_::_1_::dtor$3
 *     _VirtualDesktopPersistence::RestoreVirtualDesktopState_::_1_::dtor$4
 *     SimpleToRealIDListWithContext
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
