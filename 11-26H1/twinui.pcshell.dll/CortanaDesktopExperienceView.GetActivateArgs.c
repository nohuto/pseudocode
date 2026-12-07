/*
 * XREFs of ?GetActivateArgs@CortanaDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 * Callers:
 *     ?MinimizeToBoxMode@CortanaDesktopExperienceView@@UEAAJXZ
 *     ?Show@CortanaDesktopExperienceView@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 *     ?ShowWithStart@CortanaDesktopExperienceView@@UEAAJE@Z
 * Callees:
 *     ?BuildAdditionalArgsString@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 *     ?GetCortanaHeightForImmersiveSearch@@YAHXZ
 *     ?GetDWORD@CortanaFeatureConfiguration@@YAJW4FeatureId@1@PEAK@Z
 *     ?GetSpeechTextInputHeight@CortanaDesktopExperienceView@@AEAAHPEAUHMONITOR__@@@Z
 *     ?IsImmersiveSearchEnabled@CortanaFlightingHelpers@@YAEXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?SetPositioningAnchorForNotificationAnimation@CortanaDesktopExperienceView@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CortanaDesktopExperienceView::GetActivateArgs(
        CortanaDesktopExperienceView *this,
        HSTRING string1,
        HSTRING *newString)
{
  float v6; // xmm0_4
  float v7; // xmm1_4
  ExperienceManagerUtils *v8; // rax
  HMONITOR v9; // r8
  ExperienceManagerUtils *v10; // r14
  int SpeechTextInputHeight; // r15d
  int v13; // eax
  unsigned int v14; // edi
  HRESULT v15; // eax
  __int64 v16; // rdx
  const wchar_t *StringRawBuffer; // rax
  CortanaFlightingHelpers *v18; // rcx
  const wchar_t *v19; // rdi
  wchar_t *v20; // rsi
  wchar_t *v21; // r12
  wchar_t *v22; // r13
  wchar_t *v23; // rax
  int v24; // eax
  int v25; // esi
  HMONITOR v26; // r8
  HMONITOR v27; // r8
  __int64 v28; // rcx
  HMONITOR v29; // r8
  HSTRING newStringa; // [rsp+20h] [rbp-30h] BYREF
  HSTRING string2; // [rsp+28h] [rbp-28h] BYREF
  UINT32 length; // [rsp+30h] [rbp-20h] BYREF
  int v33; // [rsp+34h] [rbp-1Ch] BYREF
  RECT rc; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *newString = 0LL;
  *(_WORD *)((char *)this + 237) = 0;
  v6 = *((float *)this + 49);
  rc.left = (int)v6;
  v7 = *((float *)this + 50);
  rc.top = (int)v7;
  rc.right = (int)(float)(v6 + *((float *)this + 51));
  rc.bottom = (int)(float)(v7 + *((float *)this + 52));
  v8 = (ExperienceManagerUtils *)MonitorFromRect(&rc, 0);
  v10 = v8;
  if ( !v8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1659LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  SpeechTextInputHeight = CortanaDesktopExperienceView::GetSpeechTextInputHeight(this, v8, v9);
  WindowsDeleteString(0LL);
  string2 = 0LL;
  v13 = CortanaDesktopExperienceView::BuildAdditionalArgsString(
          this,
          v10,
          (ExperienceManagerUtils *)(unsigned int)SpeechTextInputHeight,
          &string2);
  v14 = v13;
  if ( v13 >= 0 )
  {
    WindowsDeleteString(0LL);
    newStringa = 0LL;
    v15 = WindowsConcatString(string1, string2, &newStringa);
    v14 = v15;
    if ( v15 < 0 )
    {
      v16 = 1666LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v15);
      WindowsDeleteString(newStringa);
LABEL_35:
      newStringa = 0LL;
      goto LABEL_36;
    }
    v15 = WindowsDuplicateString(newStringa, newString);
    v14 = v15;
    if ( v15 < 0 )
    {
      v16 = 1667LL;
      goto LABEL_7;
    }
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(newStringa, &length);
    v19 = StringRawBuffer;
    if ( StringRawBuffer )
    {
      if ( wcsstr(StringRawBuffer, L"ForceAmbientMode=True") )
      {
        *((_BYTE *)this + 237) = 1;
      }
      v20 = wcsstr(v19, L"StartMode=NotificationAnimation");
      v21 = wcsstr(v19, L"StartMode=Attract");
      v22 = wcsstr(v19, L"QuerySource=LockScreen");
      if ( (wcsstr(v19, L"QuerySource=VoiceActivation")
         || (v23 = wcsstr(v19, L"QuerySource=VoiceActivationWithKeyword")) != 0LL)
        && (LOBYTE(v23) = 1, *((_BYTE *)this + 247))
        || *((_BYTE *)this + 237)
        || v20
        || v21
        || v22 )
      {
        *((_BYTE *)this + 238) = 1;
      }
      if ( (_BYTE)v23 && !*((_BYTE *)this + 238) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 24LL))(*((_QWORD *)this + 12));
      }
      *((_BYTE *)this + 244) = wcsstr(v19, L"&QuerySource=StartButton") != 0LL;
      if ( v20 )
      {
        v24 = CortanaDesktopExperienceView::SetPositioningAnchorForNotificationAnimation(this);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1709LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
            (const char *)(unsigned int)v24);
          WindowsDeleteString(newStringa);
          v14 = v25;
          goto LABEL_35;
        }
      }
    }
    if ( CortanaFlightingHelpers::IsImmersiveSearchEnabled(v18) && *((_DWORD *)this + 35) == 6 )
    {
      CortanaFeatureConfiguration::GetDWORD(0LL, &v33);
      *((float *)this + 53) = (float)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                       (ExperienceManagerUtils *)0x384,
                                       v10,
                                       v27);
      v28 = (unsigned int)GetCortanaHeightForImmersiveSearch() + 20;
    }
    else
    {
      *((float *)this + 53) = (float)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                       (ExperienceManagerUtils *)0x140,
                                       v10,
                                       v26);
      if ( wcsstr(v19, L"StartMode=QFSearchBox") || wcsstr(v19, L"StartMode=NotificationAnimation") )
      {
        goto LABEL_34;
      }
      v28 = 656LL;
    }
    SpeechTextInputHeight = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v28, v10, v29);
LABEL_34:
    *((float *)this + 54) = (float)SpeechTextInputHeight;
    WindowsDeleteString(newStringa);
    v14 = 0;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1663LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
    (const char *)(unsigned int)v13);
LABEL_36:
  WindowsDeleteString(string2);
  return v14;
}
