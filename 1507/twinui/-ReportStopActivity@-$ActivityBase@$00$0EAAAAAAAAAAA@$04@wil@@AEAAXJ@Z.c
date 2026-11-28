/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x180073504
 * Callers:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 * Callees:
 *     ?StopActivity@CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@MEAAXXZ @ 0x1800071B0 (-StopActivity@CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@CortanaLauncherInvokeActivity@OneStartTelemetry@@MEAAXXZ @ 0x18001CE60 (-StopActivity@CortanaLauncherInvokeActivity@OneStartTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@MEAAXXZ @ 0x18001D970 (-StopActivity@CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShowAltTab@MultitaskingViewTelemetry@@MEAAXXZ @ 0x1800A03F0 (-StopActivity@ShowAltTab@MultitaskingViewTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ @ 0x180136F30 (-StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall wil::ActivityBase<1,70368744177664,5>::ReportStopActivity(
        OneStartTelemetry::CortanaLauncherInvokeActivity *a1)
{
  void (__fastcall *v1)(TabletModeControllerTelemetry::TMCSwitchMode *__hidden); // rdi

  v1 = *(void (__fastcall **)(TabletModeControllerTelemetry::TMCSwitchMode *__hidden))(*(_QWORD *)a1 + 8LL);
  if ( v1 == OneStartTelemetry::CortanaLauncherInvokeActivity::StopActivity )
  {
    OneStartTelemetry::CortanaLauncherInvokeActivity::StopActivity(a1);
  }
  else if ( v1 == CortanaProactiveTelemetry::CortanaExperienceManager_Hide::StopActivity )
  {
    CortanaProactiveTelemetry::CortanaExperienceManager_Hide::StopActivity(a1);
  }
  else if ( v1 == MultitaskingViewTelemetry::ShowAltTab::StopActivity )
  {
    MultitaskingViewTelemetry::ShowAltTab::StopActivity(a1);
  }
  else if ( v1 == TabletModeControllerTelemetry::TMCSwitchMode::StopActivity )
  {
    TabletModeControllerTelemetry::TMCSwitchMode::StopActivity(a1);
  }
  else if ( v1 == CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart::StopActivity )
  {
    CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart::StopActivity(a1);
  }
  else
  {
    v1(a1);
  }
}
