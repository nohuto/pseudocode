/*
 * XREFs of ?GetBorderColor@TextUIController@KeyboardHosting@@QEBAKAEBUTextUIViewInfo@2@@Z
 * Callers:
 *     ?UpdateBorderStyle@TextUIController@KeyboardHosting@@QEAAJPEAUHWND__@@AEBUTextUIViewInfo@2@@Z
 *     ?UpdateVisibileViewsBorder@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?IsAppsUseLightTheme@TextUIThemeManager@KeyboardHosting@@SA_NXZ
 *     ?IsHighContrast@TextUIThemeManager@KeyboardHosting@@SA_NXZ
 *     __security_check_cookie
 *     KeyboardHosting::_anonymous_namespace_::GetColorFromColorString
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIController::GetBorderColor(
        KeyboardHosting::TextUIController *this,
        const struct KeyboardHosting::TextUIViewInfo *a2)
{
  unsigned int ColorFromColorString; // ebx
  __int64 v4; // rbx
  __int64 v5; // rbx
  unsigned __int8 IsAppsUseLightTheme; // al
  _QWORD v8[4]; // [rsp+28h] [rbp-30h] BYREF

  ColorFromColorString = -2;
  if ( *((_DWORD *)a2 + 34) == 1 )
  {
    if ( KeyboardHosting::TextUIThemeManager::IsHighContrast() )
    {
      return GetSysColor(8);
    }
    else
    {
      v4 = *((_QWORD *)this + 20);
      if ( v4
        && *(_BYTE *)(*(_QWORD *)(v4 + 8) + 1166LL)
        && *(_BYTE *)((unsigned __int8)KeyboardHosting::TextUIThemeManager::IsAppsUseLightTheme()
                    + *(_QWORD *)(v4 + 8)
                    + 1164LL) )
      {
        v5 = *((_QWORD *)this + 20);
        IsAppsUseLightTheme = KeyboardHosting::TextUIThemeManager::IsAppsUseLightTheme();
        std::wstring::wstring(v8, (__int64 **)(32LL * IsAppsUseLightTheme + *(_QWORD *)(v5 + 8) + 744LL));
        if ( v8[2] )
        {
          ColorFromColorString = KeyboardHosting::_anonymous_namespace_::GetColorFromColorString(v8);
        }
        else
        {
          ColorFromColorString = -1;
        }
        std::wstring::_Tidy_deallocate((__int64)v8);
      }
      else
      {
        return (unsigned int)-1;
      }
    }
  }
  return ColorFromColorString;
}
