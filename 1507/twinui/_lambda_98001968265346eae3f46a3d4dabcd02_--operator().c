/*
 * XREFs of _lambda_98001968265346eae3f46a3d4dabcd02_::operator() @ 0x1804E0EF4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_98001968265346eae3f46a3d4dabcd02_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804E1CF0 (-Run@-$CTaskWrapper@V_lambda_98001968265346eae3f46a3d4dabcd02_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800C94A8 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800C96C4 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800C97A0 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x1800C996C (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800F343C (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$?0AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@@SetMode@TabletModeControllerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@@Z @ 0x1804E061C (--$-0AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@@SetMode@TabletModeControllerTelemetry@@AEAA@U-$in.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1804E0E2C (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x1804E1774 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 */

__int64 __fastcall lambda_98001968265346eae3f46a3d4dabcd02_::operator()(unsigned int *a1, char a2)
{
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rcx
  volatile signed __int32 *v7[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  TabletModeControllerTelemetry::SetMode::SetMode(
    (TabletModeControllerTelemetry::SetMode *)v7,
    a2,
    (int *)a1 + 1,
    (int *)a1);
  TabletModeController::PublishWnfStateData(*a1);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
  v3 = TabletModeController::SetWindowManagement(*((_QWORD *)a1 + 2), *a1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(*((_QWORD *)a1 + 1), *a1);
    TabletModeController::HandleSwitchModeTelemetry(*((_QWORD *)a1 + 2), *a1, a1[1]);
    TabletModeController::SaveMode(v5, *a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(*((_QWORD *)a1 + 2), (volatile int *)*a1);
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, 0);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x204,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v3);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode(v7);
  return v4;
}
