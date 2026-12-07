/*
 * XREFs of ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CActionCenterExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnInputHostChanging@CActionCenterExperienceManager@@AEAAJW4IHM_DISPLAY_MODE@@@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$CurrentWindowRegionRect@MMMM@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??$NewWindowRegionRect@MMMM@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??$ViewExperienceRect@MMMM@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??0?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VNotificationCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetViewPosition@CActionCenterExperienceManager@@AEAAJAEAUtagRECT@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VNotificationCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowRegion@CActionCenterExperienceManager@@AEAAJXZ
 *     ?StartActivity@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::PositionView(CActionCenterExperienceManager *this)
{
  int ViewPosition; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int64 v6; // r9
  float left; // xmm9_4
  double v8; // xmm1_8
  float v9; // xmm8_4
  float v10; // xmm7_4
  float v11; // xmm6_4
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rdx
  __int64 v14; // [rsp+28h] [rbp-E0h] BYREF
  __int64 rc; // [rsp+30h] [rbp-D8h] BYREF
  tagRECT rc_8; // [rsp+38h] [rbp-D0h] BYREF
  void **v17; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v18[272]; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v19; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v20[48]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v17,
    (__int64)"EM_PositionViewActivity");
  v17 = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::`vftable';
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::StartActivity((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity *)&v17);
  if ( *((_QWORD *)this + 19) )
  {
    rc_8 = 0LL;
    ViewPosition = CActionCenterExperienceManager::GetViewPosition(this, &rc_8);
    v3 = ViewPosition;
    if ( ViewPosition < 0 )
    {
      v4 = 1488LL;
LABEL_13:
      v6 = (unsigned int)ViewPosition;
      goto LABEL_14;
    }
    *(float *)&v14 = (float)rc_8.bottom;
    *((float *)&v14 + 1) = (float)rc_8.right;
    *(float *)&rc = (float)rc_8.top;
    *((float *)&rc + 1) = (float)rc_8.left;
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::ViewExperienceRect<float,float,float,float>(
      (int *)&rc + 1,
      (int *)&rc,
      (int *)&v14 + 1,
      (int *)&v14,
      v14,
      rc);
    v5 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(**((_QWORD **)this + 26) + 96LL))(*((_QWORD *)this + 26), &rc_8);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        525LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v5);
      v6 = v3;
      v4 = 1490LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)v6);
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::~EM_PositionViewActivity((volatile signed __int32 **)&v17);
      return v3;
    }
    left = (float)rc_8.left;
    v8 = *((double *)this + 84);
    v9 = (double)(rc_8.bottom - rc_8.top) - v8;
    v10 = (float)(rc_8.right - rc_8.left);
    v11 = v8;
    *((float *)&rc + 1) = v11;
    *(float *)&rc = v10;
    *((float *)&v14 + 1) = v9;
    *(float *)&v14 = (float)rc_8.left;
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::NewWindowRegionRect<float,float,float,float>(
      (int *)&v14,
      (int *)&v14 + 1,
      (int *)&rc,
      (int *)&rc + 1,
      v14,
      rc);
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::CurrentWindowRegionRect<float,float,float,float>(
      (int *)&v14,
      (int *)&v14 + 1,
      (int *)&rc,
      (int *)&rc + 1,
      *((_QWORD *)this + 82),
      *((_QWORD *)this + 83));
    if ( left != *((float *)this + 164)
      || v9 != *((float *)this + 165)
      || v10 != *((float *)this + 166)
      || v11 != *((float *)this + 167) )
    {
      *((float *)this + 164) = left;
      *((float *)this + 165) = v9;
      *((float *)this + 166) = v10;
      *((float *)this + 167) = v11;
      if ( *((_DWORD *)this + 42) == 2 )
      {
        ViewPosition = CActionCenterExperienceManager::SetWindowRegion(this, v12);
        v3 = ViewPosition;
        if ( ViewPosition < 0 )
        {
          v4 = 1505LL;
          goto LABEL_13;
        }
      }
    }
  }
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v17, 0);
  v17 = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::`vftable';
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v17);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v20);
  wil::details::shared_object<wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotificationCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v19);
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotificationCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<NotificationCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
  return 0LL;
}
