/*
 * XREFs of ?SetStopResult@ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x18005F3FC
 * Callers:
 *     ?OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180049A40 (-OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006CD90 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18006E1D4 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x18006FDD0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     ??$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPEAGAEA_N1@Z @ 0x1801F17A8 (--$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPE.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::ActivityBase<1,35184372088832,5>::ActivityData::SetStopResult(__int64 a1, int a2, _DWORD *a3)
{
  if ( *(int *)(a1 + 80) < 1 )
    __fastfail(7u);
  if ( *(int *)(a1 + 84) >= 0 )
    *(_DWORD *)(a1 + 84) = a2;
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 84);
  return (*(_DWORD *)(a1 + 80))-- == 1;
}
