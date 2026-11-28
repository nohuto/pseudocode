/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x18006B6F8
 * Callers:
 *     ?OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180049A40 (-OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006CD90 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18006E1D4 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x18006FDD0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 * Callees:
 *     ?StopActivity@CortanaExperienceManager_OnViewPropertiesChanging@CortanaProactiveTelemetry@@MEAAXXZ @ 0x180052750 (-StopActivity@CortanaExperienceManager_OnViewPropertiesChanging@CortanaProactiveTelemetry@@MEAAX.c)
 *     ?StopActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x18006C6E0 (-StopActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Reactivate@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x18006F0F0 (-StopActivity@Reactivate@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x180070EE0 (-StopActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x1800724C0 (-StopActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall wil::ActivityBase<1,35184372088832,5>::ReportStopActivity(
        SingleViewExperienceTelemetry::OnPropertyChanged *a1)
{
  void (__fastcall *v1)(SingleViewExperienceTelemetry::Reactivate *__hidden); // rdi

  v1 = *(void (__fastcall **)(SingleViewExperienceTelemetry::Reactivate *__hidden))(*(_QWORD *)a1 + 8LL);
  if ( v1 == SingleViewExperienceTelemetry::OnPropertyChanged::StopActivity )
  {
    SingleViewExperienceTelemetry::OnPropertyChanged::StopActivity(a1);
  }
  else if ( v1 == SingleViewExperienceTelemetry::Reactivate::StopActivity )
  {
    SingleViewExperienceTelemetry::Reactivate::StopActivity(a1);
  }
  else if ( v1 == SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::StopActivity )
  {
    SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::StopActivity(a1);
  }
  else if ( v1 == CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging::StopActivity )
  {
    CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging::StopActivity(a1);
  }
  else if ( v1 == SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::StopActivity )
  {
    SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::StopActivity(a1);
  }
  else
  {
    v1(a1);
  }
}
