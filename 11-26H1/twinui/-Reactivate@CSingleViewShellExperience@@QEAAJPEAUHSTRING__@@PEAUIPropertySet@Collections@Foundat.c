/*
 * XREFs of ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18021224C
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18003CB20 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x18003D230 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     _lambda_4ad9b64675b680e7ce0c253ed5e31955_::operator() @ 0x1801E61E0 (_lambda_4ad9b64675b680e7ce0c253ed5e31955_--operator().c)
 *     _lambda_ce5c4f119359ce6a049042fc53fbda63_::operator() @ 0x1801E643C (_lambda_ce5c4f119359ce6a049042fc53fbda63_--operator().c)
 *     ?NotifyNotesThumbnailChange@CPenWorkspaceExperienceManager@@EEAAJIPEAE@Z @ 0x1801E9DB0 (-NotifyNotesThumbnailChange@CPenWorkspaceExperienceManager@@EEAAJIPEAE@Z.c)
 *     ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z @ 0x1801E9E30 (-NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801EA010 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewShown@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EB150 (-OnViewShown@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1801EB830 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801ECFB4 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F5F50 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F6EB0 (-OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x180200850 (-FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ.c)
 *     ?HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z @ 0x18020196C (-HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z.c)
 *     ?NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802028F0 (-NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180203240 (-OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x180204138 (-ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PE.c)
 *     ?SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z @ 0x18022F4D0 (-SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z.c)
 *     ?SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z @ 0x18022F690 (-SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x18022F8CC (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x18022FC5C (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x18022FE0C (-SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1802316AC (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18020F7F0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

__int64 __fastcall CSingleViewShellExperience::Reactivate(
        CSingleViewShellExperience *this,
        HSTRING a2,
        struct Windows::Foundation::Collections::IPropertySet *a3,
        struct IUnknown *a4)
{
  return ExperienceManagerUtils::RaiseReactivatedEvent(
           *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 3),
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 34),
           *((HSTRING *)this + 1),
           *((HSTRING *)this + 2),
           a2,
           (HSTRING)a3,
           a4);
}
