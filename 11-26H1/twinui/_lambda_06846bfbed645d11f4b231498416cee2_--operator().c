/*
 * XREFs of _lambda_06846bfbed645d11f4b231498416cee2_::operator() @ 0x18035FCF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___::Run @ 0x180361140 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___--Run.c)
 * Callees:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180013D94 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180014C98 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180014CC8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x180014EAC (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18001518C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180015350 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef_ea_180015350.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x1800C5F98 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800F600C (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F7AC4 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800F9B8C (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18035FBC8 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x180360C88 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x180361428 (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_06846bfbed645d11f4b231498416cee2_::operator()(unsigned int *a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rcx
  DWORD v5; // edx
  __int64 v6; // rdx
  int v7; // ecx
  _DWORD *v8; // r8
  int v9; // ecx
  int *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v15; // [rsp+40h] [rbp-178h] BYREF
  int v16[3]; // [rsp+44h] [rbp-174h] BYREF
  volatile signed __int32 *v17[42]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v17,
    (__int64)"SetMode");
  v17[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::SetMode::`vftable';
  TabletModeControllerTelemetry::SetMode::StartActivity((TabletModeControllerTelemetry::SetMode *)v17, a1[1], *a1);
  v2 = TabletModeController::SetWindowManagement(*((_QWORD *)a1 + 2), *a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(*((_QWORD *)a1 + 1), *a1);
    TabletModeController::HandleSwitchModeTelemetry(*((_BYTE **)a1 + 2), *a1, a1[1]);
    TabletModeController::SaveMode(v4, *a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(*((_QWORD *)a1 + 2), *a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v17,
      v5);
    v16[0] = 1;
    v15 = 1;
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)(*((_QWORD *)a1 + 2) + 104LL) + 48LL))(
      *((_QWORD *)a1 + 2) + 104LL,
      v16,
      &v15);
    v6 = *((_QWORD *)a1 + 2);
    v7 = v15;
    *(_DWORD *)(v6 + 616) = v16[0];
    *(_DWORD *)(v6 + 620) = v7;
    v8 = (_DWORD *)*((_QWORD *)a1 + 2);
    LODWORD(v6) = a1[1];
    v9 = *a1;
    v8[151] = v8[152];
    v8[152] = v9 == 1;
    v8[153] = v6;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(*((_QWORD *)a1 + 2) + 596LL));
    v10 = (int *)(*((_QWORD *)a1 + 2) + 596LL);
    if ( TabletModeControllerTelemetry::IsEnabled(v11) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v12,
        (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(v13, *v10, v10[1], v10[2], v10[3], v10[4], v10[5], v10[6]);
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29F,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v2);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode(v17);
  return v3;
}
