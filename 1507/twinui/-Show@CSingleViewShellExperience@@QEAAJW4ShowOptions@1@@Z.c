/*
 * XREFs of ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18006D8A0
 * Callers:
 *     ?ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x1800192D0 (-ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Inte.c)
 *     ?Show@CStartExperienceManager@@UEAAJEEI@Z @ 0x18001D7A0 (-Show@CStartExperienceManager@@UEAAJEEI@Z.c)
 *     ?TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x180068050 (-TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 *     ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180251AA0 (-OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1802566D0 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180257390 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025AB90 (-OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x18025B060 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ShowContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAUIContactCardOptions@456@ME@Z @ 0x180260280 (-ShowContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@_KPEAUIContact@Contacts@Applicatio.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJURect@Foundation@Windows@@@Z @ 0x1802667C8 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18005F430 (--1ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18006DDA4 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18006EABC (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z @ 0x18006EBB4 (-StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x180070B90 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x1800720C4 (-Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Show@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x180073214 (--$Start@PEBGPEBGIAEBQEAUHWND__@@@Show@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0$$QEAIAE.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C0634 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::Show(
        __int64 a1,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  unsigned int v2; // r14d
  ExperienceManagerUtils *v4; // rcx
  int v5; // ebx
  int v6; // eax
  CSingleViewShellExperience *v8; // rcx
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rdi
  __int64 v11[5]; // [rsp+40h] [rbp-C8h] BYREF
  void **v12; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v13[24]; // [rsp+70h] [rbp-98h] BYREF
  int v14; // [rsp+88h] [rbp-80h]
  int v15; // [rsp+A0h] [rbp-68h]
  _BYTE v16[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-40h]
  void *Block; // [rsp+E0h] [rbp-28h]
  char v19; // [rsp+E8h] [rbp-20h]
  _BYTE v20[168]; // [rsp+F8h] [rbp-10h] BYREF
  volatile signed __int32 *v21; // [rsp+1A0h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v11[3] = -2LL;
  v2 = (unsigned int)a2;
  v4 = *(ExperienceManagerUtils **)(a1 + 32);
  if ( v4 )
    v11[0] = (__int64)ExperienceManagerUtils::WindowFromViewWrapper(v4, a2);
  else
    v11[0] = 0LL;
  v11[1] = (__int64)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v11[2] = (__int64)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  SingleViewExperienceTelemetry::Show::Start<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
    (SingleViewExperienceTelemetry::Show *)&v12,
    (__int64)v11);
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), a1);
    if ( v5 < 0 )
      goto LABEL_7;
    v6 = CSingleViewShellExperience::ShowViewAsync(a1, v2);
    v5 = v6;
    if ( v6 >= 0 )
      goto LABEL_6;
    v9 = 782LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 48) == 2
      || (CSingleViewShellExperience::StashPendingShow(a1, v2), *(_QWORD *)(a1 + 32))
      || (v6 = CSingleViewShellExperience::Launch(v8), v5 = v6, v6 >= 0) )
    {
LABEL_6:
      SingleViewExperienceTelemetry::Show::Stop((SingleViewExperienceTelemetry::Show *)&v12, *(_DWORD *)(a1 + 48));
      v5 = 0;
      goto LABEL_7;
    }
    v9 = 800LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  v12 = &SingleViewExperienceTelemetry::Show::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((volatile signed __int32 **)&v12);
  if ( v21 )
  {
    if ( _InterlockedExchangeAdd(v21, 0xFFFFFFFF) == 1 )
    {
      v10 = v21;
      if ( v21 )
      {
        wil::ActivityBase<1,35184372088832,5>::ActivityData::~ActivityData((__int64)(v21 + 2));
        operator delete((void *)v10);
      }
    }
    v21 = 0LL;
  }
  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)v20);
  if ( v19 )
  {
    free_0(Block);
    v19 = 0;
  }
  Block = 0LL;
  if ( v15 == 1 )
  {
    v15 = 2;
    _TlgWriteActivityAutoStop<35184372088832,5>(v17, v16);
  }
  v15 = 3;
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return (unsigned int)v5;
}
