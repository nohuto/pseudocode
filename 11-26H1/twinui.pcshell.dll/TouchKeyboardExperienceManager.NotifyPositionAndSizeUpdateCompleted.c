/*
 * XREFs of ?NotifyPositionAndSizeUpdateCompleted@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     _lambda_3108a828ccc78e8ee1f992a9f1631750_::operator()
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindFrameWrapper@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?GetOccludingRectInGlobalCoordinates@ViewRectHelper@KeyboardHosting@@SA?AUtagRECT@@U3@URect@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?OnFramePositionAndSizeUpdateCompleted@TabTipAdapter@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::NotifyPositionAndSizeUpdateCompleted(
        TouchKeyboardExperienceManager *this,
        struct IApplicationFrame *a2)
{
  int FrameWrapper; // eax
  unsigned int LastError; // ebx
  int ViewInfo; // eax
  __int64 v7; // rdx
  const char *v8; // r9
  std::_Ref_count_base *v9; // rsi
  const struct Windows::Foundation::Rect *v10; // rdx
  bool IsRectNull; // al
  struct tagRECT *v12; // rcx
  struct tagRECT v13; // xmm3
  std::_Ref_count_base *v15[2]; // [rsp+20h] [rbp-29h] BYREF
  struct IUnknown *v16; // [rsp+30h] [rbp-19h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-11h] BYREF
  struct tagRECT v18; // [rsp+40h] [rbp-9h] BYREF
  struct tagRECT v19; // [rsp+50h] [rbp+7h] BYREF
  __int128 v20; // [rsp+60h] [rbp+17h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v16 = 0LL;
  FrameWrapper = TouchKeyboardExperienceManager::FindFrameWrapper((RTL_SRWLOCK *)this, (__int64)a2, (__int64 *)&v16);
  LastError = FrameWrapper;
  if ( FrameWrapper < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3857LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)FrameWrapper);
    goto LABEL_21;
  }
  *(_OWORD *)v15 = 0LL;
  ViewInfo = TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)this, v16, v15);
  LastError = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v7 = 3859LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfo);
    goto LABEL_6;
  }
  hWnd = 0LL;
  ViewInfo = (*(__int64 (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)a2 + 40LL))(a2, &hWnd);
  LastError = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v7 = 3861LL;
    goto LABEL_5;
  }
  Rect = 0LL;
  if ( !GetWindowRect(hWnd, &Rect) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xF17,
                  (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                  v8);
LABEL_6:
    if ( v15[1] )
    {
      std::_Ref_count_base::_Decref(v15[1]);
    }
    goto LABEL_21;
  }
  v9 = v15[0];
  ViewInfo = KeyboardHosting::TabTipAdapter::OnFramePositionAndSizeUpdateCompleted(
               *((RTL_SRWLOCK **)this + 72),
               *((_DWORD *)v15[0] + 26),
               &Rect);
  LastError = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v7 = 3864LL;
    goto LABEL_5;
  }
  v18 = 0LL;
  IsRectNull = KeyboardHosting::IsRectNull((std::_Ref_count_base *)((char *)v9 + 168), v10);
  v13 = Rect;
  if ( !IsRectNull )
  {
    v18 = *v12;
    v19 = Rect;
    v18 = *(struct tagRECT *)KeyboardHosting::ViewRectHelper::GetOccludingRectInGlobalCoordinates(
                               &v20,
                               (const struct Windows::Foundation::Rect *)&v19,
                               (KeyboardHosting *)&v18);
  }
  v19 = v13;
  ViewInfo = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
               (KeyboardHosting::TabTipAdapter **)this,
               (const struct tagRECT *)*((unsigned int *)v9 + 26),
               &v19,
               &v18);
  LastError = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v7 = 3871LL;
    goto LABEL_5;
  }
  if ( v15[1] )
  {
    std::_Ref_count_base::_Decref(v15[1]);
  }
  LastError = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return LastError;
}
