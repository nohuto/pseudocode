/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x18001D188
 * Callers:
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 *     ?Stop@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18001D1C4 (-Stop@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ @ 0x1801BC5C0 (--1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopActivity@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@MEAAXXZ @ 0x18001D270 (-StopActivity@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@MEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall wil::ActivityBase<1,140737488355328,5>::ReportStopActivity(
        CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *a1)
{
  void (__fastcall *v1)(CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *__hidden); // rdi

  v1 = *(void (__fastcall **)(CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *__hidden))(*(_QWORD *)a1 + 8LL);
  if ( v1 == CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::StopActivity )
    CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::StopActivity(a1);
  else
    v1(a1);
}
