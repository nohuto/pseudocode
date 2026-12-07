/*
 * XREFs of ?OnTabTipRegistryChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnPenInvocationSettingChanged@TabTipAdapter@KeyboardHosting@@QEAAX_N@Z
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 */

void __fastcall TouchKeyboardExperienceManager2::OnTabTipRegistryChanged(TouchKeyboardExperienceManager2 *this)
{
  TouchKeyboardExperienceManager2 *v1; // rbx
  TouchKeyboardExperienceManager2 *v2; // rdi
  __int16 v3; // ax
  KeyboardHosting::TabTipAdapter *v4; // rsi
  __int64 v5; // rdx
  const char *v6; // r9
  KeyboardHosting::TextUIThemeManager *v7; // rcx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  TouchKeyboardExperienceManager2 *v10; // [rsp+40h] [rbp+8h] BYREF
  __int16 v11; // [rsp+48h] [rbp+10h] BYREF
  bool v12; // [rsp+50h] [rbp+18h] BYREF
  TouchKeyboardExperienceManager2 *v13; // [rsp+58h] [rbp+20h]

  v10 = this;
  v1 = this;
  v2 = (TouchKeyboardExperienceManager2 *)((char *)this - 200);
  v13 = (TouchKeyboardExperienceManager2 *)((char *)this - 200);
  if ( *((_QWORD *)this + 13) )
  {
    KeyboardHosting::TryReadBool(
      (bool *)&v11,
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
      L"EnableDesktopModePenAutoInvoke");
    if ( HIBYTE(v11) )
    {
      HIBYTE(v3) = HIBYTE(v11);
    }
    else
    {
      v3 = *(_WORD *)KeyboardHosting::TryReadBool(
                       &v12,
                       HKEY_LOCAL_MACHINE,
                       L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
                       L"EnableDesktopModePenAutoInvoke");
      v11 = v3;
    }
    if ( HIBYTE(v3) )
    {
      v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)v1 + 13);
      try
      {
        LOBYTE(v5) = *(_BYTE *)std::optional<bool>::value((__int64)&v11);
        KeyboardHosting::TabTipAdapter::OnPenInvocationSettingChanged(v4, v5);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x436,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          v6);
        v1 = v10;
        v2 = v13;
      }
    }
  }
  v7 = (KeyboardHosting::TextUIThemeManager *)*((_QWORD *)v1 + 21);
  if ( v7 )
  {
    KeyboardHosting::TextUIThemeManager::RefreshFromRegistryAndPublish(v7, (char *)&v10);
    if ( (_BYTE)v10 )
    {
      updated = TouchKeyboardExperienceManager2::UpdateVisibileViewsBorder(v2);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1088LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)updated);
      }
    }
  }
}
