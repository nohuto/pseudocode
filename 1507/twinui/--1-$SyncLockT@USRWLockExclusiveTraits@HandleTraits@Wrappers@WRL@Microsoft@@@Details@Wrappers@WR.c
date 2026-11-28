/*
 * XREFs of ??1?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801BC35C
 * Callers:
 *     _CShellExperienceManagerFactory::UnsubscribeFromServices_::_1_::dtor$1 @ 0x18016417C (_CShellExperienceManagerFactory--UnsubscribeFromServices_--_1_--dtor$1.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$3 @ 0x180165904 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$3.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$7 @ 0x180165934 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$7.c)
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E9870 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801E98D0 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     _CLauncherOptions::put_FallbackUri_::_1_::dtor$1 @ 0x1801E9A37 (_CLauncherOptions--put_FallbackUri_--_1_--dtor$1.c)
 *     ?put_InvocationPoint@CLauncherUIOptions@@UEAAJPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1801E9A50 (-put_InvocationPoint@CLauncherUIOptions@@UEAAJPEAU-$IReference@UPoint@Foundation@Windows@@@Found.c)
 *     ?put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1801E9AC0 (-put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Win.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E9B30 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E9B90 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_SelectionRect@CLauncherUIOptions@@UEAAJPEAU?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1801E9BF0 (-put_SelectionRect@CLauncherUIOptions@@UEAAJPEAU-$IReference@URect@Foundation@Windows@@@Foundati.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E9C60 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     __lambda_a19a5aa2fcf04d6921885056e08a1f6a_::operator()_::_1_::dtor$0 @ 0x1803E2890 (__lambda_a19a5aa2fcf04d6921885056e08a1f6a_--operator()_--_1_--dtor$0.c)
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x18053DCC0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 *     ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x18053E070 (-InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIExtensionListIt.c)
 *     _SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor$4 @ 0x18056C17E (_SplashScreen--CSplashScreenDCompVisual--BeginLoadVisual_--_1_--dtor$4.c)
 *     _SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual_::_1_::dtor$1 @ 0x18056C3FE (_SplashScreen--CSplashScreenDCompVisual--CompleteLoadVisual_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::~SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>(
        RTL_SRWLOCK **a1)
{
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(a1);
}
