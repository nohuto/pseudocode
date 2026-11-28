/*
 * XREFs of ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180258340
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x1800678D8 (-PositionView@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x180074464 (--1-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$Start@AEAPEBG@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SA?AV012@AEAPEBG@Z @ 0x180257A68 (--$Start@AEAPEBG@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetr.c)
 *     ?IgnoredEvent@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x180257E8C (-IgnoredEvent@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@.c)
 *     ?RepositionedViewForSip@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x180258720 (-RepositionedViewForSip@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUIT.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::OnEventQueued(
        CActionCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  int v6; // eax
  const unsigned __int16 *v8[2]; // [rsp+30h] [rbp-168h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v8[1] = (const unsigned __int16 *)-2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
  v8[0] = StringRawBuffer;
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::Start<unsigned short const * &>(
    (NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v9,
    v8);
  if ( CompareStringOrdinal((LPCWCH)StringRawBuffer, -1, L"SipVisibilityChanged", -1, 0) == 2 )
  {
    v6 = CActionCenterExperienceManager::PositionView((__int64)this - 80, *((_DWORD *)this + 48));
    if ( v6 >= 0 )
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::RepositionedViewForSip((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v9);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x38B,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::IgnoredEvent((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v9);
  }
  wil::ActivityBase<0,0,5>::Stop((__int64)v9);
  v9[0] = (volatile signed __int32 *)&NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(v9);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)v9);
  return 0LL;
}
