/*
 * XREFs of ?LaunchSnippingToolApp@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?LaunchOrToggle@CScreenClippingExperienceManager@@EEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38931291@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57984728@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58642880@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScreenClipInvocationTypeToString@CScreenClippingExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     memset_0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b67b7d5dcac012ab4aedacbdb7808b0e___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CScreenClippingExperienceManager::LaunchSnippingToolApp(__int64 a1, int a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  const wchar_t *v6; // rdx
  int StringW; // ebx
  const WCHAR *v8; // r8
  const char *v9; // r9
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  HINSTANCE v12; // rax
  const char *v13; // r9
  __int64 v14; // rcx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  HINSTANCE v17; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pcchOut[4]; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpFile[3]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v21; // [rsp+D8h] [rbp-28h]
  _QWORD v22[4]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v23[32]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR String1[40]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = SingleViewExperienceLogging::Provider(a1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v16 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v3,
      byte_1808433F3,
      0LL,
      v5,
      (__int64)&v16);
  }
  CScreenClippingExperienceManager::ScreenClipInvocationTypeToString(v4, (__int64)v23, a2);
  std::operator+<unsigned short>((char *)lpFile, (__int64)L"ms-screenclip://?source=");
  if ( a2 == 7 )
  {
    v6 = L"&type=recording";
  }
  else
  {
    if ( a2 != 8 )
    {
      goto LABEL_8;
    }
    v6 = L"&type=textExtractor";
  }
  std::wstring::append((__int64)lpFile, (__int64)v6);
LABEL_8:
  memset_0(String1, 0, 0x4CuLL);
  pcchOut[0] = 38;
  StringW = AssocQueryStringW(0x1000u, ASSOCSTR_PROGID, L"ms-screenclip", 0LL, String1, pcchOut);
  if ( StringW >= 0 )
  {
    if ( CompareStringOrdinal(String1, -1, L"AppXarkze06z7pvhtc0xch943brvx8pbb8xa", -1, 1) == 2
      || CompareStringOrdinal(String1, -1, L"AppXbemgape21yns3k5pd4ah40jz06yq6xrk", -1, 1) == 2 )
    {
      StringW = -2147019873;
      goto LABEL_34;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_38931291>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_38931291>::GetImpl'::`2'::impl) )
    {
      std::wstring::wstring(v22, (__int64 **)lpFile);
      StringW = Windows::Internal::ComTaskPool::QueueTask__lambda_b67b7d5dcac012ab4aedacbdb7808b0e___(v14, (__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v22);
      if ( StringW < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          441LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
          (const char *)(unsigned int)StringW);
        goto LABEL_34;
      }
    }
    else
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_57984728>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57984728>::GetImpl'::`2'::impl) )
      {
        v8 = (const WCHAR *)lpFile;
        if ( v21 > 7 )
        {
          v8 = lpFile[0];
        }
        if ( (__int64)ShellExecuteW(0LL, L"open", v8, 0LL, 0LL, 1) <= 32 )
        {
          v10 = 490LL;
LABEL_30:
          StringW = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)v10,
                      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
                      v9);
          goto LABEL_34;
        }
        goto LABEL_27;
      }
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 0x4000000;
      pExecInfo.hwnd = 0LL;
      pExecInfo.lpVerb = L"open";
      v11 = (const WCHAR *)lpFile;
      if ( v21 > 7 )
      {
        v11 = lpFile[0];
      }
      pExecInfo.lpFile = v11;
      *(_OWORD *)&pExecInfo.lpParameters = 0LL;
      pExecInfo.nShow = 1;
      pExecInfo.hInstApp = 0LL;
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_58642880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58642880>::GetImpl'::`2'::impl) )
      {
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          v10 = 482LL;
          goto LABEL_30;
        }
        goto LABEL_27;
      }
      v17 = 0LL;
      v16 = 0;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                  (__int64 *)&v17,
                  &v16) >= 0 )
      {
        pExecInfo.fMask |= 0x8000000u;
        v12 = v17;
        if ( v17 )
        {
          v12 = v17 + 10;
        }
        pExecInfo.hInstApp = v12;
      }
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        StringW = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1DD,
                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
                    v13);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v17);
        goto LABEL_34;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v17);
    }
LABEL_27:
    StringW = 0;
  }
LABEL_34:
  std::wstring::_Tidy_deallocate((__int64)lpFile);
  std::wstring::_Tidy_deallocate((__int64)v23);
  return (unsigned int)StringW;
}
