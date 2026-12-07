/*
 * XREFs of ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SizeOrModeChangeFadeOutAnimationTimerCallbackActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?Stop@SizeOrModeChangeFadeOutAnimationTimerCallbackActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::SizeOrModeChangeFadeOutAnimationTimerCallback(
        TouchKeyboardExperienceManager *this)
{
  volatile int *v2; // rdx
  char v3; // si
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  struct KBViewInfo *v6; // rdi
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  TouchKeyboardExperienceManager *v12; // [rsp+28h] [rbp-E0h] BYREF
  struct KBViewInfo *v13[2]; // [rsp+30h] [rbp-D8h] BYREF
  struct tagRECT v14; // [rsp+48h] [rbp-C0h] BYREF
  struct tagRECT v15; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v16[42]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v16,
    (__int64)"SizeOrModeChangeFadeOutAnimationTimerCallbackActivity");
  v16[0] = &TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::`vftable';
  v3 = 0;
  v12 = this;
  if ( this )
  {
    v4 = *((_QWORD *)this + 31);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 31, v4 + 1, v4);
        if ( v5 != v4 )
        {
          continue;
        }
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v4 + 16), v2);
  }
LABEL_8:
  if ( this && *((_DWORD *)this + 152) == 1 && (*((_DWORD *)this + 233) == 1 || *((_DWORD *)this + 233) == 2) )
  {
    _InterlockedExchange((volatile __int32 *)this + 233, 0);
    *(_OWORD *)v13 = 0LL;
    if ( (int)TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)this, *((_DWORD *)this + 151), v13) >= 0 )
    {
      v6 = v13[0];
      if ( v13[0] )
      {
        v7 = 1;
        while ( _InterlockedExchange((volatile __int32 *)this + 208, 1) )
        {
          while ( *((_DWORD *)this + 208) )
          {
            v8 = v7;
            if ( !v7 )
            {
              goto LABEL_19;
            }
            do
            {
              _mm_pause();
              --v8;
            }
            while ( v8 );
            if ( v7 >= 64 )
            {
              v7 = 64;
            }
            else
            {
LABEL_19:
              v7 *= 2;
            }
          }
        }
        v15 = *(struct tagRECT *)((char *)this + 836);
        *((_DWORD *)this + 208) = 0;
        TouchKeyboardExperienceManager::ApplyRequestedRect((void **)this, v6, &v15);
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v6 + 1) + 40LL))(*((_QWORD *)v6 + 1), 0LL);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            913LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v9);
        }
        TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(this, v6, 0);
        v14 = *(struct tagRECT *)((char *)v6 + 120);
        v10 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
                (KeyboardHosting::TabTipAdapter **)this,
                (const struct tagRECT *)*((unsigned int *)this + 151),
                &v14,
                (struct tagRECT *)((char *)v6 + 136));
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            915LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v10);
        }
        v3 = 1;
      }
    }
    if ( v13[1] )
    {
      std::_Ref_count_base::_Decref(v13[1]);
    }
  }
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::Stop(
    (TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity *)v16,
    v3);
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v12);
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::~SizeOrModeChangeFadeOutAnimationTimerCallbackActivity((TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity *)v16);
  return 0LL;
}
