/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18006DA5C
 * Callers:
 *     ?Dismiss@CJumpViewExperienceManager@@UEAAJXZ @ 0x18000F760 (-Dismiss@CJumpViewExperienceManager@@UEAAJXZ.c)
 *     ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18001A2E0 (-Hide@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800682A4 (-Hide@CActionCenterExperienceManager@@AEAAJXZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180250F38 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z @ 0x1802529A0 (-Hide@CStartExperienceManager@@UEAAJI@Z.c)
 *     ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ @ 0x180265670 (-OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?OnViewCloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180019AD0 (-OnViewCloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180019F40 (-OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18005F430 (--1ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x1800600BC (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?OnViewHidden@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067610 (-OnViewHidden@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067820 (-OnViewCloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18006E1D4 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x180070B90 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x1800728C4 (-Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x180073DD4 (--$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0$$QEAIAE.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C0634 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::Hide(
        __int64 a1,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  int v2; // r12d
  ExperienceManagerUtils *v4; // rcx
  HWND v5; // rdi
  int v6; // ecx
  __int64 (__fastcall *v7)(CActionCenterExperienceManager *, struct CSingleViewShellExperience *); // r15
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // r15d
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v12; // rax
  __int64 v13; // r10
  TraceLoggingHProvider v14; // r10
  int v15; // eax
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 (__fastcall *v19)(CCortanaExperienceManager *, struct CSingleViewShellExperience *, __int64, __int64); // rdi
  volatile signed __int32 *v21; // rdi
  _DWORD v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v24[2]; // [rsp+58h] [rbp-B0h] BYREF
  void **v25; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v26[24]; // [rsp+70h] [rbp-98h] BYREF
  int v27; // [rsp+88h] [rbp-80h]
  __int64 v28; // [rsp+98h] [rbp-70h]
  int v29; // [rsp+A0h] [rbp-68h]
  _BYTE v30[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-40h]
  void *Block; // [rsp+E0h] [rbp-28h]
  char v33; // [rsp+E8h] [rbp-20h]
  _BYTE v34[168]; // [rsp+F8h] [rbp-10h] BYREF
  volatile signed __int32 *v35; // [rsp+1A0h] [rbp+98h]
  _BYTE pData[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v37[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v38[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _DWORD *v39; // [rsp+1E8h] [rbp+E0h]
  __int64 v40; // [rsp+1F0h] [rbp+E8h]
  _QWORD *v41; // [rsp+1F8h] [rbp+F0h]
  __int64 v42; // [rsp+200h] [rbp+F8h]
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v24[1] = -2LL;
  v2 = (int)a2;
  v4 = *(ExperienceManagerUtils **)(a1 + 32);
  if ( v4 )
  {
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v4, a2);
    v23[0] = (__int64)v5;
  }
  else
  {
    v5 = 0LL;
    v23[0] = 0LL;
  }
  v22[1] = *(_DWORD *)(a1 + 48);
  v23[2] = (__int64)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v23[1] = (__int64)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  SingleViewExperienceTelemetry::Hide::Start<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
    (SingleViewExperienceTelemetry::Hide *)&v25,
    (__int64)v23);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((CSingleViewShellExperience *)a1);
  v6 = *(_DWORD *)(a1 + 48);
  if ( !v6 )
  {
    if ( *(_DWORD *)(a1 + 72) != 1 )
    {
LABEL_40:
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)&v25, 0);
LABEL_21:
      v9 = 0;
      goto LABEL_22;
    }
LABEL_39:
    *(_QWORD *)(a1 + 72) = 0LL;
    goto LABEL_40;
  }
  if ( v6 == 1 )
    goto LABEL_39;
  v7 = *(__int64 (__fastcall **)(CActionCenterExperienceManager *, struct CSingleViewShellExperience *))(**(_QWORD **)(a1 + 88) + 48LL);
  if ( v7 == CCortanaExperienceManager::OnViewCloaking )
  {
    v8 = CCortanaExperienceManager::OnViewCloaking(
           *(CCortanaExperienceManager **)(a1 + 88),
           (struct CSingleViewShellExperience *)a1);
  }
  else if ( v7 == CActionCenterExperienceManager::OnViewCloaking )
  {
    v8 = CActionCenterExperienceManager::OnViewCloaking(
           *(CActionCenterExperienceManager **)(a1 + 88),
           (struct CSingleViewShellExperience *)a1);
  }
  else
  {
    v8 = v7(*(CActionCenterExperienceManager **)(a1 + 88), (struct CSingleViewShellExperience *)a1);
  }
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 32) && *(_DWORD *)(a1 + 48) == 2 )
    {
      *(_DWORD *)(a1 + 48) = 1;
      v10 = 1;
      if ( v2 == 1 )
      {
        v10 = 4;
        v22[0] = 1;
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
        v12 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
        v13 = *(_QWORD *)(v28 + 40);
        if ( *(_DWORD *)v13 > 5u
          && (*(_QWORD *)(v13 + 16) & 0x200000000000LL) != 0
          && (*(_QWORD *)(v13 + 24) & 0x200000000000LL) == *(_QWORD *)(v13 + 24) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v12);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, StringRawBuffer);
          v39 = v22;
          v40 = 4LL;
          v24[0] = v5;
          v41 = v24;
          v42 = 8LL;
          TlgWrite(v14, &unk_18061D954, (LPCGUID)(v28 + 8), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), 1LL);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3E5,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v15);
      v16 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(
              (unsigned int *)(a1 + 80),
              *(_QWORD *)(a1 + 32),
              v10);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3E6,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v16);
    }
    SingleViewExperienceTelemetry::Hide::Stop((SingleViewExperienceTelemetry::Hide *)&v25, *(_DWORD *)(a1 + 48));
    v19 = *(__int64 (__fastcall **)(CCortanaExperienceManager *, struct CSingleViewShellExperience *, __int64, __int64))(**(_QWORD **)(a1 + 88) + 80LL);
    if ( v19 == CCortanaExperienceManager::OnViewHidden )
    {
      CCortanaExperienceManager::OnViewHidden(
        *(CCortanaExperienceManager **)(a1 + 88),
        (struct CSingleViewShellExperience *)a1,
        v17,
        v18);
    }
    else if ( (char *)v19 == (char *)CActionCenterExperienceManager::OnViewHidden )
    {
      CActionCenterExperienceManager::OnViewHidden(
        *(CActionCenterExperienceManager **)(a1 + 88),
        (struct CSingleViewShellExperience *)a1);
    }
    else
    {
      ((void (__fastcall *)(_QWORD, __int64))v19)(*(_QWORD *)(a1 + 88), a1);
    }
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x3D6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v8);
LABEL_22:
  v25 = &SingleViewExperienceTelemetry::Hide::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((volatile signed __int32 **)&v25);
  if ( v35 )
  {
    if ( _InterlockedExchangeAdd(v35, 0xFFFFFFFF) == 1 )
    {
      v21 = v35;
      if ( v35 )
      {
        wil::ActivityBase<1,35184372088832,5>::ActivityData::~ActivityData((__int64)(v35 + 2));
        operator delete((void *)v21);
      }
    }
    v35 = 0LL;
  }
  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)v34);
  if ( v33 )
  {
    free_0(Block);
    v33 = 0;
  }
  Block = 0LL;
  if ( v29 == 1 )
  {
    v29 = 2;
    _TlgWriteActivityAutoStop<35184372088832,5>(v31, v30);
  }
  v29 = 3;
  if ( v27 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  return v9;
}
