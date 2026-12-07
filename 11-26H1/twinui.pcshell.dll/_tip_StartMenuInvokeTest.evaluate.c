/*
 * XREFs of ?evaluate@_tip_StartMenuInvokeTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ??$QueryFullProcessImageNameW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullTrustStartMenu@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall _tip_StartMenuInvokeTest::evaluate(_tip_StartMenuInvokeTest *this)
{
  const char *v2; // rdx
  int v3; // eax
  tip2::details *v4; // rax
  __int64 v5; // rdx
  tip2::details *v6; // rax
  __int64 v7; // rdx
  char v8; // cl
  _BYTE *v9; // rax
  const char *v10; // rdx
  HWND v11; // rcx
  char *v12; // rax
  __int64 v13; // rdx
  LPWSTR FileNameW; // rax
  char v15; // cl
  _BYTE *v16; // rax
  tip2::details *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // cl
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp+10h] BYREF
  void *v23; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 108) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 172LL) = 38522498;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullTrustStartMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FullTrustStartMenu>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 116) = 1;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
    1u,
    0);
  *((_BYTE *)this + 119) = 1;
  v3 = *((_DWORD *)this + 21);
  if ( v3 == -2144927148 || v3 == -2147009295 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::critical_start_dialog", v2);
    v5 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_WORD *)(v5 + 154) = 9;
    goto LABEL_110;
  }
  if ( *((int *)this + 23) < 0 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::utm_initialization_failure", v2);
    v5 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_WORD *)(v5 + 154) = 10;
LABEL_110:
    *(_QWORD *)(v5 + 160) = v4;
    *(_BYTE *)(v5 + 152) = 3;
    return;
  }
  if ( *((int *)this + 24) < 0 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::root_frame_initialization_failure", v2);
    v5 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_WORD *)(v5 + 154) = 11;
    goto LABEL_110;
  }
  if ( *((_BYTE *)this + 109) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::undocked_content_missing", v2);
    v5 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_WORD *)(v5 + 154) = 22;
    goto LABEL_110;
  }
  if ( *((_DWORD *)this + 28) != -1 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::undocked_content_error", v2);
    v5 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_WORD *)(v5 + 154) = 23;
    goto LABEL_110;
  }
  if ( v3 < 0 )
  {
    if ( (v3 & 0x1FFF0000) == 0x70000 && (unsigned int)(unsigned __int16)v3 - 15600 <= 0x63 )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::activation_failure_package_error", v2);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_WORD *)(v5 + 154) = 24;
    }
    else
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::activation_failure", v2);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_WORD *)(v5 + 154) = 8;
    }
    goto LABEL_110;
  }
  if ( *((_BYTE *)this + 74) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::start_crashed_during_invoke", v2);
    v5 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_WORD *)(v5 + 154) = 4;
    goto LABEL_110;
  }
  if ( *((_BYTE *)this + 78) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::invalid_state_transition_during_show", v2);
    v5 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_WORD *)(v5 + 154) = 12;
    goto LABEL_110;
  }
  if ( *((_BYTE *)this + 72) )
  {
    v6 = tip2::details::reason_string((tip2::details *)"reason::canceled_device_locked", v2);
    v7 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v7 + 152) )
    {
      return;
    }
    *(_WORD *)(v7 + 154) = 2;
LABEL_35:
    *(_BYTE *)(v7 + 152) = 4;
    goto LABEL_36;
  }
  if ( *((_BYTE *)this + 73) )
  {
    if ( !*((_BYTE *)this + 75) && !*((_BYTE *)this + 76) )
    {
      if ( *((_BYTE *)this + 108) )
      {
        v4 = tip2::details::reason_string((tip2::details *)"reason::autoinvoke_timed_out_after_five_seconds", v2);
        v5 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v5 + 152) )
        {
          return;
        }
        *(_WORD *)(v5 + 154) = 21;
        goto LABEL_110;
      }
      v6 = tip2::details::reason_string((tip2::details *)"reason::timed_out_after_five_seconds", v2);
      v7 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v7 + 152) )
      {
        return;
      }
      *(_BYTE *)(v7 + 152) = 3;
      *(_WORD *)(v7 + 154) = 3;
LABEL_36:
      *(_QWORD *)(v7 + 160) = v6;
      return;
    }
LABEL_39:
    v4 = tip2::details::reason_string((tip2::details *)"reason::search_failed_unable_to_recover", v2);
    v5 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_WORD *)(v5 + 154) = 13;
    goto LABEL_110;
  }
  v8 = *((_BYTE *)this + 17);
  if ( v8 )
  {
    if ( *((_DWORD *)this + 25) == -2147467261 )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::search_null_hwnd_foreground_error", v2);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_WORD *)(v5 + 154) = 19;
      goto LABEL_110;
    }
    if ( *((_DWORD *)this + 25) == -2147023496 )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::search_invalid_hwnd_foreground_error", v2);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_WORD *)(v5 + 154) = 20;
      goto LABEL_110;
    }
    v9 = (char *)this + 18;
  }
  else
  {
    v9 = (char *)this + 18;
    if ( !*((_BYTE *)this + 18) )
    {
      goto LABEL_57;
    }
  }
  if ( *((_BYTE *)this + 75) )
  {
    goto LABEL_39;
  }
LABEL_57:
  if ( (v8 || *v9) && (*((_BYTE *)this + 76) || (v8 || *v9) && *((_BYTE *)this + 77)) )
  {
    goto LABEL_39;
  }
  if ( v8 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::foreground_could_not_be_claimed", v2);
    v5 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_WORD *)(v5 + 154) = 17;
    goto LABEL_110;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort>::GetImpl'::`2'::impl) )
  {
    v11 = (HWND)*((_QWORD *)this + 4);
    if ( v11 )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(v11, &dwProcessId);
      if ( dwProcessId )
      {
        v12 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
        v23 = v12;
        if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          pszPath = 0LL;
          if ( (int)wil::QueryFullProcessImageNameW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                      (__int64)v12,
                      v13,
                      (__int64)&pszPath) >= 0 )
          {
            FileNameW = PathFindFileNameW(pszPath);
            std::wstring::operator=((void **)this + 5, FileNameW);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
        }
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
      }
    }
    if ( !*((_BYTE *)this + 18) )
    {
      goto LABEL_81;
    }
    if ( *((__int64 *)this + 3) < 300 )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::foreground_lost_invoke_abort_fast", v10);
      v7 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v7 + 152) )
      {
        return;
      }
      *(_WORD *)(v7 + 154) = 25;
      goto LABEL_35;
    }
  }
  if ( *((_BYTE *)this + 18) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::foreground_lost_invoke_abort", v10);
    v5 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_WORD *)(v5 + 154) = 18;
    goto LABEL_110;
  }
LABEL_81:
  if ( *((_BYTE *)this + 75) )
  {
    v6 = tip2::details::reason_string((tip2::details *)"reason::search_crashed_during_invoke", v10);
    v7 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v7 + 152) )
    {
      return;
    }
    *(_BYTE *)(v7 + 152) = 2;
    *(_WORD *)(v7 + 154) = 5;
    goto LABEL_36;
  }
  if ( *((_BYTE *)this + 76) )
  {
    v6 = tip2::details::reason_string((tip2::details *)"reason::search_activation_failed", v10);
    v7 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v7 + 152) )
    {
      return;
    }
    *(_BYTE *)(v7 + 152) = 2;
    *(_WORD *)(v7 + 154) = 6;
    goto LABEL_36;
  }
  if ( *((_BYTE *)this + 77) )
  {
    v6 = tip2::details::reason_string((tip2::details *)"reason::start_shown_without_search_after_cutoff_timer", v10);
    v7 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v7 + 152) )
    {
      return;
    }
    *(_BYTE *)(v7 + 152) = 2;
    *(_WORD *)(v7 + 154) = 7;
    goto LABEL_36;
  }
  v15 = *((_BYTE *)this + 79);
  v16 = (char *)this + 80;
  if ( !v15 || (LOBYTE(v10) = 1, !*v16) )
  {
    LOBYTE(v10) = 0;
  }
  if ( (_BYTE)v10 )
  {
    v6 = tip2::details::reason_string((tip2::details *)"reason::start_and_search_launched_during_invoke", v10);
    v7 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v7 + 152) )
    {
      return;
    }
    *(_BYTE *)(v7 + 152) = 2;
    *(_WORD *)(v7 + 154) = 16;
    goto LABEL_36;
  }
  if ( !v15 )
  {
    if ( !*v16 )
    {
      v19 = *((_QWORD *)this + 1);
      v20 = *(_BYTE *)(v19 + 152);
      if ( (*(_DWORD *)(v19 + 56) & 0x200) != 0 )
      {
        if ( v20 )
        {
          return;
        }
        *(_BYTE *)(v19 + 152) = 1;
        *(_WORD *)(v19 + 154) = 0x8000;
      }
      else
      {
        if ( v20 )
        {
          return;
        }
        *(_BYTE *)(v19 + 152) = 3;
        *(_WORD *)(v19 + 154) = 16385;
      }
      *(_QWORD *)(v19 + 160) = 0LL;
      return;
    }
    v6 = tip2::details::reason_string((tip2::details *)"reason::search_launched_during_invoke", v10);
    v7 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v7 + 152) )
    {
      return;
    }
    *(_BYTE *)(v7 + 152) = 2;
    *(_WORD *)(v7 + 154) = 15;
    goto LABEL_36;
  }
  v17 = tip2::details::reason_string((tip2::details *)"reason::start_launched_during_invoke", v10);
  v18 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v18 + 152) )
  {
    *(_BYTE *)(v18 + 152) = 1;
    *(_WORD *)(v18 + 154) = 14;
    *(_QWORD *)(v18 + 160) = v17;
  }
}
