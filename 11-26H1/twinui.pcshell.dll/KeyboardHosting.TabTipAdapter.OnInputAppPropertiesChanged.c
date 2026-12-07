/*
 * XREFs of ?OnInputAppPropertiesChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreTextPropertyBag@Core@Text@Internal@UI@Windows@@PEAUICoreTextPropertyBagPropertyValueChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InputAppPropertiesChanged@PEBGPEBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG0@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?InvokeInputAppPropertyChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUHSTRING__@@0@Z
 *     ?ReplayViewIdForInputKindPropertiesAfterInitialized@TabTipAdapter@KeyboardHosting@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WatchCurrentThread@TouchKeyboardExperienceTelemetryLogger@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputAppPropertiesChanged(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBag *a2,
        struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBagPropertyValueChangedEventArgs *a3)
{
  __int64 (__fastcall *v5)(struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBagPropertyValueChangedEventArgs *, HSTRING *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBagPropertyValueChangedEventArgs *, HSTRING *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp-19h] BYREF
  PCWSTR v18; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v19[96]; // [rsp+40h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  HSTRING string; // [rsp+C0h] [rbp+77h] BYREF
  HSTRING v22; // [rsp+C8h] [rbp+7Fh] BYREF

  TouchKeyboardExperienceTelemetryLogger::WatchCurrentThread((__int64)v19, (__int64)"OnInputAppPropertiesChanged");
  v22 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBagPropertyValueChangedEventArgs *, HSTRING *))(*(_QWORD *)a3 + 48LL);
  WindowsDeleteString(0LL);
  v22 = 0LL;
  v6 = v5(a3, &v22);
  v7 = v6;
  if ( v6 >= 0 )
  {
    string = 0LL;
    v8 = *(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBagPropertyValueChangedEventArgs *, HSTRING *))(*(_QWORD *)a3 + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = v8(a3, &string);
    v7 = v9;
    if ( v9 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v18 = WindowsGetStringRawBuffer(v22, 0LL);
      TouchKeyboardExperienceTelemetryLogger::InputAppPropertiesChanged<unsigned short const *,unsigned short const *>(
        &v18,
        &StringRawBuffer);
      v9 = KeyboardHosting::TabTipAdapter::InvokeInputAppPropertyChanged(this, v22, string);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, HSTRING))(**((_QWORD **)this + 16) + 184LL))(
               *((_QWORD *)this + 16),
               v22,
               string);
        v7 = v9;
        if ( v9 >= 0 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
          {
            if ( WindowsGetStringRawBuffer(v22, 0LL) )
            {
              if ( WindowsGetStringRawBuffer(string, 0LL) )
              {
                v11 = WindowsGetStringRawBuffer(v22, 0LL);
                if ( CompareStringOrdinal(v11, -1, L"Initialized", -1, 1) == 2 )
                {
                  v12 = WindowsGetStringRawBuffer(string, 0LL);
                  if ( CompareStringOrdinal(v12, -1, L"1", -1, 1) == 2 )
                  {
                    KeyboardHosting::TabTipAdapter::ReplayViewIdForInputKindPropertiesAfterInitialized(
                      this,
                      v13,
                      v14,
                      v15);
                  }
                }
              }
            }
          }
          WindowsDeleteString(string);
          v7 = 0;
          goto LABEL_17;
        }
        v10 = 1798LL;
      }
      else
      {
        v10 = 1797LL;
      }
    }
    else
    {
      v10 = 1793LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v9);
    WindowsDeleteString(string);
LABEL_17:
    string = 0LL;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1791LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v6);
LABEL_18:
  WindowsDeleteString(v22);
  v22 = 0LL;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v19);
  return v7;
}
