/*
 * XREFs of ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 * Callers:
 *     ?OnSizeOrModeChangeStoryboardCompleted@TouchKeyboardExperienceManager@@QEAAXW4AnimationType@@@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 *     _lambda_da86ed8d661c25183b18c02454e8bd0c_::operator()
 * Callees:
 *     ??$Start@AEA_NAEAPEBG@SizeOrModeChangeAnimationScheduleActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEA_NAEAPEBG@Z
 *     ??1SizeOrModeChangeAnimationScheduleActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIApplicationFrameWrapper@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?load@?$_Atomic_storage@W4PreloadPreference@KeyboardHosting@@$03@std@@QEBA?AW4PreloadPreference@KeyboardHosting@@W4memory_order@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?Stop@SizeOrModeChangeAnimationScheduleActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAX_N0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::AnimateInputViewForSizeOrModeChange(
        __int64 a1,
        __int64 *a2,
        char a3,
        struct tagRECT *a4,
        int a5,
        const unsigned __int16 *a6)
{
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rax
  CExperienceManagerAnimationHelper *v13; // r13
  int v14; // edi
  char v15; // r12
  char v16; // r15
  volatile __int32 *v17; // rbx
  __int32 v18; // edx
  int v19; // edi
  int v20; // eax
  int v21; // eax
  unsigned int *v22; // rcx
  int v23; // edx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  _QWORD *v27; // r15
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, __int64 (__fastcall *)(TouchKeyboardExperienceManager *), __int64, __int64); // rbx
  const char *v31; // [rsp+20h] [rbp-1E8h]
  char v32[8]; // [rsp+40h] [rbp-1C8h] BYREF
  const unsigned __int16 *v33; // [rsp+48h] [rbp-1C0h] BYREF
  struct tagRECT *v34; // [rsp+50h] [rbp-1B8h]
  _BYTE v35[336]; // [rsp+60h] [rbp-1A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v34 = a4;
  v32[0] = a3;
  v33 = a6;
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::Start<bool &,unsigned short const * &>(
    (TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v35,
    v32,
    &v33);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2[1] + 112LL))(a2[1]);
  v9 = v8;
  v10 = 0;
  if ( v8 < 0 )
  {
    v11 = 797LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::~SizeOrModeChangeAnimationScheduleActivity((TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v35);
    return v9;
  }
  switch ( a5 )
  {
    case 1:
      v12 = 672LL;
      break;
    case 2:
      v12 = 704LL;
      break;
    case 3:
      v12 = 736LL;
      break;
    default:
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x32C,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        "AnimationType is not supported",
        v31);
  }
  v13 = (CExperienceManagerAnimationHelper *)(a1 + v12);
  LODWORD(v33) = 26 - (v32[0] != 0);
  v14 = v32[0] == 0 ? 0x20000000 : 0;
  v15 = 0;
  v16 = 1;
  v17 = (volatile __int32 *)(a1 + 932);
  if ( v32[0] )
  {
    TouchKeyboardExperienceManager::ApplyRequestedRect((void **)a1, (struct KBViewInfo *)a2, v34);
    if ( (unsigned int)std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load((unsigned int *)(a1 + 932)) != 3 )
    {
      v16 = std::_Atomic_storage<bool,1>::load((__int64)a2 + 34);
      _InterlockedExchange(v17, v18);
      v19 = CExperienceManagerAnimationHelper::Begin(
              (__int64)v13,
              a2[1],
              (unsigned int)v33 | v14,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2[1] + 40LL))(a2[1], 0LL);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          837LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
      }
      TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(
        (TouchKeyboardExperienceManager *)a1,
        (struct KBViewInfo *)a2,
        0);
      v21 = CExperienceManagerAnimationHelper::End(v13);
      if ( v19 < 0 || v21 < 0 )
      {
        _InterlockedExchange(v17, 0);
        v10 = 1;
      }
      v15 = 1;
    }
  }
  else
  {
    std::_Atomic_storage<bool,1>::load((__int64)a2 + 34);
    if ( (unsigned int)std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load((unsigned int *)(a1 + 932)) != 1
      && (unsigned int)std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load(v22) != 2 )
    {
      _InterlockedExchange(v17, 1);
      v24 = CExperienceManagerAnimationHelper::Begin(
              (__int64)v13,
              a2[1],
              v23 | (unsigned int)v14,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          865LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v24);
      }
      v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2[1] + 40LL))(a2[1], 1LL);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          866LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v25);
      }
      TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(
        (TouchKeyboardExperienceManager *)a1,
        (struct KBViewInfo *)a2,
        1u);
      v26 = CExperienceManagerAnimationHelper::End(v13);
      if ( v26 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          868LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v26);
      }
      v27 = (_QWORD *)(a1 + 808);
      if ( !*(_QWORD *)(a1 + 808) )
      {
        v28 = *(_QWORD *)(a1 + 792);
        v29 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(TouchKeyboardExperienceManager *), __int64, __int64))(*(_QWORD *)v28 + 144LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 808));
        v8 = v29(v28, TouchKeyboardExperienceManager::SizeOrModeChangeFadeOutAnimationTimerCallback, a1, a1 + 808);
        v9 = v8;
        if ( v8 < 0 )
        {
          v11 = 875LL;
          goto LABEL_33;
        }
      }
      v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v27 + 96LL))(*v27);
      v9 = v8;
      if ( v8 < 0 )
      {
        v11 = 878LL;
        goto LABEL_33;
      }
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v27 + 80LL))(*v27, 15000000LL, 0LL);
      v9 = v8;
      if ( v8 < 0 )
      {
        v11 = 879LL;
        goto LABEL_33;
      }
      v15 = 1;
      v16 = 1;
    }
  }
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::Stop(
    (TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v35,
    v16,
    v15);
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::~SizeOrModeChangeAnimationScheduleActivity((TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v35);
  return v10;
}
