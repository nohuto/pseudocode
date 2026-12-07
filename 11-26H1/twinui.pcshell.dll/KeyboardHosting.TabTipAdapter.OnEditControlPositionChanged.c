/*
 * XREFs of ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?EditControlPositionChanged_@TouchKeyboardExperienceTelemetryLogger@@QEBAXPEBGAEBURect@Foundation@Windows@@11@Z
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?GetPrimaryViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@XZ
 *     ?GetViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@I@Z
 *     ?Instance@TouchKeyboardExperienceTelemetryLogger@@KAPEAV1@XZ
 *     ?InvokeGetForegroundAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InvokeIsViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdateForView@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnEditControlPositionChanged(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlPositionChangedEventArgs *a3)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v7; // rdi
  int ViewDisplayMode; // eax
  const unsigned __int16 *v9; // rdi
  TouchKeyboardExperienceTelemetryLogger *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdx
  _BYTE v15[4]; // [rsp+30h] [rbp-9h] BYREF
  int v16; // [rsp+34h] [rbp-5h] BYREF
  float v17[6]; // [rsp+38h] [rbp-1h] BYREF
  __int128 v18; // [rsp+50h] [rbp+17h] BYREF
  unsigned __int16 *v19[4]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *(_OWORD *)v17 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlPositionChangedEventArgs *, float *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v17);
  if ( v4 < 0 )
  {
    v5 = 1133LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  *((_OWORD *)this + 56) = *(_OWORD *)v17;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    v7 = (unsigned int)KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)this, 0);
    if ( !KeyboardHosting::TabTipAdapter::InvokeIsViewShown(this, v7) )
    {
      goto LABEL_13;
    }
    ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetViewDisplayMode((__int64)this, (unsigned int)v7);
  }
  else
  {
    v15[0] = 0;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 16) + 216LL))(*((_QWORD *)this + 16), v15);
    if ( !v15[0] )
    {
      goto LABEL_13;
    }
    ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetPrimaryViewDisplayMode((__int64)this);
  }
  if ( ViewDisplayMode == 3 )
  {
    KeyboardHosting::TabTipAdapter::InvokeGetForegroundAppId((__int64)this, (__int64)v19);
    v18 = 0LL;
    (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 16) + 288LL))(*((_QWORD *)this + 16), &v18);
    v9 = (const unsigned __int16 *)v19;
    if ( v19[3] > (unsigned __int16 *)7 )
    {
      v9 = v19[0];
    }
    if ( TouchKeyboardExperienceTelemetryLogger::IsEnabled() )
    {
      TouchKeyboardExperienceTelemetryLogger::Instance();
      TouchKeyboardExperienceTelemetryLogger::EditControlPositionChanged_(
        v10,
        v9,
        (const struct Windows::Foundation::Rect *)&v18,
        (const struct Windows::Foundation::Rect *)v17,
        (KeyboardHosting::TabTipAdapter *)((char *)this + 912));
    }
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
LABEL_13:
  v16 = 0;
  v11 = *((_QWORD *)this + 15);
  v18 = *(_OWORD *)v17;
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v11 + 64LL))(v11, &v18, &v16);
  if ( v4 < 0 )
  {
    v5 = 1161LL;
    goto LABEL_3;
  }
  v12 = *((_QWORD *)this + 7);
  if ( v12 )
  {
    LODWORD(v18) = (int)v17[0];
    DWORD1(v18) = (int)v17[1];
    DWORD2(v18) = (int)(float)(v17[2] + v17[0]);
    HIDWORD(v18) = (int)(float)(v17[3] + v17[1]);
    v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 48LL))(v12, &v18);
    if ( v4 < 0 )
    {
      v5 = 1164LL;
      goto LABEL_3;
    }
  }
  if ( v16 == 3 && (unsigned int)KeyboardHosting::TabTipAdapter::GetInputAppState((__int64)this) == 1 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v13 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdateForView((RTL_SRWLOCK *)this, 0);
      if ( v13 < 0 )
      {
        v14 = 1174LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v13);
        return (unsigned int)v13;
      }
    }
    else
    {
      v13 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate((RTL_SRWLOCK *)this);
      if ( v13 < 0 )
      {
        v14 = 1178LL;
        goto LABEL_25;
      }
    }
  }
  return 0LL;
}
