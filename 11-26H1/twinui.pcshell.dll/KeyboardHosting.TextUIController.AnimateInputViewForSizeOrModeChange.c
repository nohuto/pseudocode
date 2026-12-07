/*
 * XREFs of ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 * Callers:
 *     ?OnKeyboardLayoutChangePending@TextUIController@KeyboardHosting@@QEAAJ_N@Z
 *     ?OnSizeOrModeChangeStoryboardCompleted@TextUIController@KeyboardHosting@@QEAAXW4AnimationType@2@@Z
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 * Callees:
 *     ??$Start@AEA_NAEAPEBG@SizeOrModeChangeAnimationScheduleActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEA_NAEAPEBG@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1SizeOrModeChangeAnimationScheduleActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?QueueSizeOrModeChangeTask@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     ?Stop@SizeOrModeChangeAnimationScheduleActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAX_N0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::_anonymous_namespace_::BeginAnimationForView
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIController::AnimateInputViewForSizeOrModeChange(
        __int64 a1,
        __int64 a2,
        char a3,
        struct tagRECT *a4,
        int a5,
        const unsigned __int16 *a6)
{
  int v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // ebx
  __int64 v11; // rsi
  int v12; // r14d
  char v13; // r13
  char v14; // r12
  char v15; // al
  int v16; // r14d
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // r8
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // edi
  const char *v27; // [rsp+20h] [rbp-E0h]
  char v28[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct tagRECT *v29; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v30; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v31[336]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v29 = a4;
  v28[0] = a3;
  v30 = a6;
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::Start<bool &,unsigned short const * &>(
    (TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v31,
    v28,
    &v30);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 64) + 112LL))(*(_QWORD *)(a2 + 64));
  v9 = v8;
  v10 = 0;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1509LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v8);
LABEL_31:
    TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::~SizeOrModeChangeAnimationScheduleActivity((TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v31);
    return v9;
  }
  switch ( a5 )
  {
    case 1:
      v11 = *(_QWORD *)(a1 + 456);
      break;
    case 2:
      v11 = *(_QWORD *)(a1 + 464);
      break;
    case 3:
      v11 = *(_QWORD *)(a1 + 472);
      break;
    default:
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x5F4,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        "AnimationType is not supported",
        v27);
  }
  LODWORD(v30) = 26 - (v28[0] != 0);
  v12 = v28[0] == 0 ? 0x20000000 : 0;
  v13 = 0;
  v14 = 1;
  if ( v28[0] )
  {
    KeyboardHosting::TextUIController::ApplyRequestedRect(
      (KeyboardHosting::TextUIController *)a1,
      (struct KeyboardHosting::TextUIViewInfo *)a2,
      v29);
    v28[0] = 0;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v29, (RTL_SRWLOCK *)(a1 + 568));
    if ( *(_DWORD *)(a1 + 576) != 3 )
    {
      v15 = *(_BYTE *)(a2 + 92);
      *(_DWORD *)(a1 + 576) = 3;
      v28[0] = 1;
      v14 = v15 != 0;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v29);
    if ( v28[0] )
    {
      v16 = KeyboardHosting::_anonymous_namespace_::BeginAnimationForView(
              v11,
              a2,
              (unsigned int)v30 | v12,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
      v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 136) + 8LL))(
              *(_QWORD *)(a1 + 136),
              a2,
              0LL);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1563LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v17);
      }
      KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(
        (KeyboardHosting::TextUIController *)a1,
        (struct KeyboardHosting::TextUIViewInfo *)a2,
        0);
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
      if ( v16 < 0 || v18 < 0 )
      {
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v29, (RTL_SRWLOCK *)(a1 + 568));
        *(_DWORD *)(a1 + 576) = 0;
        v10 = 1;
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v29);
      }
      v13 = 1;
    }
  }
  else
  {
    v28[0] = 0;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v29, (RTL_SRWLOCK *)(a1 + 568));
    v19 = *(_DWORD *)(a1 + 576);
    if ( v19 != 1 && v19 != 2 )
    {
      *(_DWORD *)(a1 + 576) = 1;
      v28[0] = 1;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v29);
    if ( v28[0] )
    {
      v20 = KeyboardHosting::_anonymous_namespace_::BeginAnimationForView(
              v11,
              a2,
              (unsigned int)v30 | v12,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1607LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v20);
      }
      LOBYTE(v21) = 1;
      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 136) + 8LL))(
              *(_QWORD *)(a1 + 136),
              a2,
              v21);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1608LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v22);
      }
      KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(
        (KeyboardHosting::TextUIController *)a1,
        (struct KeyboardHosting::TextUIViewInfo *)a2,
        1u);
      v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
      if ( v23 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1610LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v23);
      }
      v24 = KeyboardHosting::TextUIController::QueueSizeOrModeChangeTask((KeyboardHosting::TextUIController *)a1);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1614LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v24);
        v9 = v25;
        goto LABEL_31;
      }
      v13 = 1;
    }
  }
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::Stop(
    (TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v31,
    v14,
    v13);
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::~SizeOrModeChangeAnimationScheduleActivity((TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v31);
  return v10;
}
