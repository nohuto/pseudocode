/*
 * XREFs of ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x18012EDF0
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x18012D7DC (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012E100 (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x180137EE0 (-OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x180103C3C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?GlobalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18012C9A4 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-GlobalFree@@YAPEAX0@ZU-$integral_cons.c)
 *     ?GetNightsWatchStoreHomepageLinkWithOcid@@YAPEBGJ@Z @ 0x18013125C (-GetNightsWatchStoreHomepageLinkWithOcid@@YAPEBGJ@Z.c)
 *     ?MakeFileTokenFromPath@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180137ABC (-MakeFileTokenFromPath@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Intern.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x1801399B0 (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180139F74 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLink@@@details@wil@@QEAA_NXZ @ 0x18013A60C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLi.c)
 *     ?reset@?$lambda_call@V_lambda_c39447db1011c03e5cddef0566247460_@@@details@wil@@QEAAXXZ @ 0x18013C650 (-reset@-$lambda_call@V_lambda_c39447db1011c03e5cddef0566247460_@@@details@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CActivationErrorPopup::DoCommand(int **this, int a2, const unsigned __int16 *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  const wchar_t *NightsWatchStoreHomepageLinkWithOcid; // rax
  const char *v12; // r9
  __int64 v13; // rdx
  int v15; // eax
  unsigned int LastError; // ebx
  unsigned __int16 *v17; // rax
  const char *v18; // r9
  int ErrorMessage; // eax
  __int64 v20; // rbx
  HGLOBAL v21; // rax
  const char *v22; // r9
  char *v23; // rax
  int v24; // eax
  const char *v25; // r9
  const char *v26; // r9
  const char *v27; // r9
  HANDLE hMem; // [rsp+30h] [rbp-D0h] BYREF
  int v29[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+48h] [rbp-B8h]
  char v32; // [rsp+51h] [rbp-AFh]
  HANDLE *p_hMem; // [rsp+58h] [rbp-A8h] BYREF
  char v34; // [rsp+60h] [rbp-A0h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v36[112]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v6 = a2 - 10617;
  if ( !v6 )
    goto LABEL_43;
  v7 = v6 - 3031;
  if ( !v7 )
  {
    *(_QWORD *)v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, v29);
    LastError = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1481,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)ErrorMessage);
      goto LABEL_26;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v29);
    v20 = 2 * v30 + 2;
    v21 = GlobalAlloc(2u, v20);
    hMem = v21;
    if ( v21 )
    {
      v23 = (char *)GlobalLock(v21);
      p_hMem = &hMem;
      v34 = 1;
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (char **)v29,
              v23,
              v20);
      LastError = v24;
      if ( v24 >= 0 )
      {
        if ( OpenClipboard(0LL) )
        {
          v32 = 1;
          if ( EmptyClipboard() )
          {
            if ( SetClipboardData(0xDu, hMem) )
            {
              wil::details::lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>::reset(&p_hMem);
              hMem = 0LL;
              CloseClipboard();
              wil::details::lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>::reset(&p_hMem);
              wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hMem);
              goto LABEL_27;
            }
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x1493,
                          (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                          v27);
            CloseClipboard();
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x1492,
                          (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                          v26);
            CloseClipboard();
          }
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x148D,
                        (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                        v25);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x148C,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v24);
      }
      wil::details::lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>::reset(&p_hMem);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1484,
                    (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                    v22);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hMem);
    goto LABEL_26;
  }
  v8 = v7 - 28;
  if ( !v8 )
  {
LABEL_43:
    *((_DWORD *)this + 14) = 1;
    goto LABEL_44;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *((_DWORD *)this + 14) = 1;
    pExecInfo.fMask = 256;
    pExecInfo.nShow = 1;
    if ( !a3 )
    {
      pExecInfo.lpFile = (LPCWSTR)L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2";
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        v13 = 5204LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v13,
                 (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                 v12);
      }
      return 0LL;
    }
    *(_QWORD *)v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    if ( (int)MakeFileTokenFromPath(a3, v29) < 0 )
    {
      v17 = L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2";
    }
    else
    {
      v15 = StringCchPrintfW(
              v36,
              107LL,
              L"%ws%ws",
              L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2&files=",
              *(_QWORD *)v29);
      LastError = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x145E,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v15);
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
        return LastError;
      }
      v17 = v36;
    }
    pExecInfo.lpFile = (LPCWSTR)v17;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1466,
                    (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                    v18);
      goto LABEL_26;
    }
LABEL_27:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      *((_DWORD *)this + 14) = 3;
LABEL_44:
      CActivationErrorPopup::_Close((CActivationErrorPopup *)this);
      return 0LL;
    }
    *((_DWORD *)this + 14) = 1;
    pExecInfo.fMask = 256;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLink>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_NightsWatchOcidForStoreHomepageLink>::GetImpl'::`2'::impl) )
      NightsWatchStoreHomepageLinkWithOcid = GetNightsWatchStoreHomepageLinkWithOcid(*this[3]);
    else
      NightsWatchStoreHomepageLinkWithOcid = L"ms-windows-store://home";
    pExecInfo.lpFile = (LPCWSTR)NightsWatchStoreHomepageLinkWithOcid;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      return 0LL;
    v13 = 5237LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v13,
             (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
             v12);
  }
  *((_DWORD *)this + 14) = 1;
  pExecInfo.fMask = 256;
  pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this[3] + 7);
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    v13 = 5244LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v13,
             (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
             v12);
  }
  return 0LL;
}
