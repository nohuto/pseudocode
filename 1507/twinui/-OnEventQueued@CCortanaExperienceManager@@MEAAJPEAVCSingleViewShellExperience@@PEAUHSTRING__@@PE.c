/*
 * XREFs of ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800492F0
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006CD90 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ??$DoInvoke@V_lambda_bf4c2ab4a8e45cbf80696302f32a8544_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_bf4c2ab4a8e45cbf80696302f32a8544_@@@Z @ 0x18001AB74 (--$DoInvoke@V_lambda_bf4c2ab4a8e45cbf80696302f32a8544_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z @ 0x180046CEC (-_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18005FEB8 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1800719B8 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     ?_Delete@?$unique_ptr@VProcessPriorityClassBoost@@U?$default_delete@VProcessPriorityClassBoost@@@wistd@@@wistd@@AEAAXXZ @ 0x1800B7E0C (-_Delete@-$unique_ptr@VProcessPriorityClassBoost@@U-$default_delete@VProcessPriorityClassBoost@@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAVCCortanaExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCCortanaExperienceManager@@$$T@Z @ 0x1801BDF04 (--$InvokeAll@PEAVCCortanaExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVCortanaE.c)
 *     ?FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18024F01C (-FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Interna.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CCortanaExperienceManager::OnEventQueued(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  unsigned __int64 v8; // rax
  HRESULT v9; // eax
  HRESULT v10; // eax
  unsigned __int64 v11; // rax
  HRESULT v12; // eax
  HRESULT v13; // eax
  unsigned __int64 v14; // rax
  HRESULT v15; // eax
  HRESULT v16; // eax
  unsigned __int64 v17; // rax
  HRESULT v18; // eax
  HRESULT v19; // eax
  unsigned __int64 v20; // rax
  HRESULT v21; // eax
  HRESULT v22; // eax
  unsigned __int64 v23; // rax
  HRESULT v24; // eax
  HRESULT v25; // eax
  unsigned __int64 v26; // rax
  HRESULT v27; // eax
  HRESULT v28; // eax
  unsigned __int64 v29; // rax
  HRESULT v30; // eax
  HRESULT v31; // eax
  unsigned __int64 v32; // rax
  HRESULT v33; // eax
  HRESULT v34; // eax
  unsigned __int64 v35; // rax
  HRESULT v36; // eax
  HRESULT v37; // eax
  HRESULT v38; // eax
  HSTRING v39; // r8
  char v40; // al
  _QWORD *v41; // rdi
  _TP_WAIT *v42; // r14
  HANDLE v43; // rax
  void *v44; // rbx
  const struct _TlgProvider_t *v45; // rbx
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v47; // rdx
  __int64 v48; // rcx
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // r8
  int v53; // eax
  unsigned int v54; // ebx
  int v55; // eax
  unsigned int v56; // ebx
  int v57; // eax
  unsigned int v58; // ebx
  DWORD LastError; // ebx
  UINT32 cData; // [rsp+20h] [rbp-49h]
  INT32 result[4]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v62[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v63; // [rsp+48h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-19h] BYREF
  HSTRING string[2]; // [rsp+68h] [rbp-1h] BYREF
  int v66; // [rsp+78h] [rbp+Fh]
  int v67; // [rsp+7Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v63 = -2LL;
  string[0] = 0LL;
  v8 = -1LL;
  do
    ++v8;
  while ( aFocusnavigateu[v8] );
  if ( v8 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1801756FDLL);
  }
  v9 = WindowsCreateStringReference((PCWSTR)L"FocusNavigateUp", v8, &hstringHeader, string);
  if ( v9 < 0 )
  {
    RaiseException(v9, 1u, 0, 0LL);
    goto LABEL_87;
  }
  result[0] = 0;
  v10 = WindowsCompareStringOrdinal(a3, string[0], result);
  if ( v10 < 0 )
  {
LABEL_87:
    RaiseException(v10, 1u, 0, 0LL);
    JUMPOUT(0x18017572BLL);
  }
  string[0] = 0LL;
  if ( !result[0] )
  {
    CCortanaExperienceManager::FocusNavigate((char *)this - 80, 0LL);
    return 0LL;
  }
  string[0] = 0LL;
  v11 = -1LL;
  do
    ++v11;
  while ( aFocusnavigated[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180175759LL);
  }
  v12 = WindowsCreateStringReference((PCWSTR)L"FocusNavigateDown", v11, &hstringHeader, string);
  if ( v12 < 0 )
  {
    RaiseException(v12, 1u, 0, 0LL);
    goto LABEL_91;
  }
  result[0] = 0;
  v13 = WindowsCompareStringOrdinal(a3, string[0], result);
  if ( v13 < 0 )
  {
LABEL_91:
    RaiseException(v13, 1u, 0, 0LL);
    JUMPOUT(0x180175787LL);
  }
  string[0] = 0LL;
  if ( !result[0] )
  {
    CCortanaExperienceManager::FocusNavigate((char *)this - 80, 1LL);
    return 0LL;
  }
  string[0] = 0LL;
  v14 = -1LL;
  do
    ++v14;
  while ( aFocusnavigaten[v14] );
  if ( v14 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1801757B8LL);
  }
  v15 = WindowsCreateStringReference((PCWSTR)L"FocusNavigateNext", v14, &hstringHeader, string);
  if ( v15 < 0 )
  {
    RaiseException(v15, 1u, 0, 0LL);
    goto LABEL_95;
  }
  result[0] = 0;
  v16 = WindowsCompareStringOrdinal(a3, string[0], result);
  if ( v16 < 0 )
  {
LABEL_95:
    RaiseException(v16, 1u, 0, 0LL);
    JUMPOUT(0x1801757E6LL);
  }
  string[0] = 0LL;
  if ( !result[0] )
  {
    CCortanaExperienceManager::FocusNavigate((char *)this - 80, 2LL);
    return 0LL;
  }
  string[0] = 0LL;
  v17 = -1LL;
  do
    ++v17;
  while ( aFocusnavigatep[v17] );
  if ( v17 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180175817LL);
  }
  v18 = WindowsCreateStringReference((PCWSTR)L"FocusNavigatePrev", v17, &hstringHeader, string);
  if ( v18 < 0 )
  {
    RaiseException(v18, 1u, 0, 0LL);
    goto LABEL_99;
  }
  result[0] = 0;
  v19 = WindowsCompareStringOrdinal(a3, string[0], result);
  if ( v19 < 0 )
  {
LABEL_99:
    RaiseException(v19, 1u, 0, 0LL);
    JUMPOUT(0x180175845LL);
  }
  string[0] = 0LL;
  if ( !result[0] )
  {
    CCortanaExperienceManager::FocusNavigate((char *)this - 80, 3LL);
    return 0LL;
  }
  string[0] = 0LL;
  v20 = -1LL;
  do
    ++v20;
  while ( aDismiss[v20] );
  if ( v20 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180175876LL);
  }
  v21 = WindowsCreateStringReference((PCWSTR)L"Dismiss", v20, &hstringHeader, string);
  if ( v21 < 0 )
  {
    RaiseException(v21, 1u, 0, 0LL);
    goto LABEL_103;
  }
  result[0] = 0;
  v22 = WindowsCompareStringOrdinal(a3, string[0], result);
  if ( v22 < 0 )
  {
LABEL_103:
    RaiseException(v22, 1u, 0, 0LL);
LABEL_104:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x464,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v50,
      cData);
    return (unsigned int)a3;
  }
  string[0] = 0LL;
  if ( !result[0] )
  {
    *((_BYTE *)this + 298) = 0;
    *(_QWORD *)result = (char *)this - 80;
    *(_QWORD *)&result[2] = 0LL;
    v50 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_bf4c2ab4a8e45cbf80696302f32a8544_>(
            (_QWORD *)this + 25,
            (__int128 *)result);
    LODWORD(a3) = v50;
    if ( v50 >= 0 )
      return 0LL;
    goto LABEL_104;
  }
  string[0] = 0LL;
  v23 = -1LL;
  do
    ++v23;
  while ( aDismissstartan[v23] );
  if ( v23 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1801758D9LL);
  }
  v24 = WindowsCreateStringReference((PCWSTR)L"DismissStartAndCortana", v23, &hstringHeader, string);
  if ( v24 < 0 )
  {
    RaiseException(v24, 1u, 0, 0LL);
    goto LABEL_107;
  }
  result[0] = 0;
  v25 = WindowsCompareStringOrdinal(a3, string[0], result);
  if ( v25 < 0 )
  {
LABEL_107:
    RaiseException(v25, 1u, 0, 0LL);
    JUMPOUT(0x180175907LL);
  }
  string[0] = 0LL;
  if ( !result[0] )
  {
    *((_BYTE *)this + 298) = 0;
    v53 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
            (char *)this + 176,
            (char *)this - 80);
    v54 = v53;
    if ( v53 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x469,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v53,
      cData);
    return v54;
  }
  string[0] = 0LL;
  v26 = -1LL;
  do
    ++v26;
  while ( aChangeexplicit[v26] );
  if ( v26 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180175965LL);
  }
  v27 = WindowsCreateStringReference((PCWSTR)L"ChangeExplicitDismissMode", v26, &hstringHeader, string);
  if ( v27 < 0 )
  {
    RaiseException(v27, 1u, 0, 0LL);
    goto LABEL_112;
  }
  result[0] = 0;
  v28 = WindowsCompareStringOrdinal(a3, string[0], result);
  if ( v28 < 0 )
  {
LABEL_112:
    RaiseException(v28, 1u, 0, 0LL);
LABEL_113:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x46E,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)a3,
      cData);
    return (unsigned int)a3;
  }
  string[0] = 0LL;
  if ( !result[0] )
  {
    a3 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805D2600);
    v51 = ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(result, a4);
    LODWORD(a3) = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
                    v51,
                    *((_QWORD *)a3 + 3),
                    v52,
                    v62);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(result);
    string[0] = 0LL;
    if ( (int)a3 >= 0 )
    {
      *((_BYTE *)this + 298) = v62[0];
      return 0LL;
    }
    goto LABEL_113;
  }
  string[0] = 0LL;
  v29 = -1LL;
  do
    ++v29;
  while ( aRequestapptran[v29] );
  if ( v29 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1801759C8LL);
  }
  v30 = WindowsCreateStringReference((PCWSTR)L"RequestAppTransition", v29, &hstringHeader, string);
  if ( v30 < 0 )
  {
    RaiseException(v30, 1u, 0, 0LL);
    goto LABEL_116;
  }
  result[0] = 0;
  v31 = WindowsCompareStringOrdinal(a3, string[0], result);
  if ( v31 < 0 )
  {
LABEL_116:
    RaiseException(v31, 1u, 0, 0LL);
    JUMPOUT(0x1801759F6LL);
  }
  string[0] = 0LL;
  if ( !result[0] )
  {
    *((_BYTE *)this + 296) = 1;
    v55 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
            (char *)this + 224,
            (char *)this - 80);
    v56 = v55;
    if ( v55 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x475,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v55,
      cData);
    return v56;
  }
  string[0] = 0LL;
  v32 = -1LL;
  do
    ++v32;
  while ( aApptransitionc[v32] );
  if ( v32 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180175A54LL);
  }
  v33 = WindowsCreateStringReference((PCWSTR)L"AppTransitionCompleted", v32, &hstringHeader, string);
  if ( v33 < 0 )
  {
    RaiseException(v33, 1u, 0, 0LL);
    goto LABEL_121;
  }
  result[0] = 0;
  v34 = WindowsCompareStringOrdinal(a3, string[0], result);
  if ( v34 < 0 )
  {
LABEL_121:
    RaiseException(v34, 1u, 0, 0LL);
    JUMPOUT(0x180175A82LL);
  }
  string[0] = 0LL;
  if ( result[0] )
  {
    string[0] = 0LL;
    v35 = -1LL;
    do
      ++v35;
    while ( aShowanimationc[v35] );
    if ( v35 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x180175AE0LL);
    }
    v36 = WindowsCreateStringReference((PCWSTR)L"ShowAnimationComplete", v35, &hstringHeader, string);
    if ( v36 < 0 )
    {
      RaiseException(v36, 1u, 0, 0LL);
    }
    else
    {
      result[0] = 0;
      v37 = WindowsCompareStringOrdinal(a3, string[0], result);
      if ( v37 >= 0 )
      {
        string[0] = 0LL;
        if ( result[0] )
        {
          string[0] = 0LL;
          v38 = WindowsCreateStringReference(L"InitializationComplete", 0x16u, &hstringHeader, string);
          if ( v38 >= 0 )
          {
            if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                  (Microsoft::WRL::Wrappers::Details *)a3,
                                  string[0],
                                  v39) )
            {
              v40 = 1;
              goto LABEL_64;
            }
LABEL_128:
            v40 = 0;
LABEL_64:
            string[0] = 0LL;
            if ( v40 )
            {
              v41 = (_QWORD *)((char *)this + 640);
              AcquireSRWLockExclusive((PSRWLOCK)this + 82);
              *((_BYTE *)this + 668) = 1;
              v42 = (_TP_WAIT *)*((_QWORD *)this + 81);
              if ( v42 )
              {
                LastError = GetLastError();
                CloseThreadpoolWait(v42);
                SetLastError(LastError);
              }
              *((_QWORD *)this + 81) = 0LL;
              if ( *v41 )
              {
                wil::ActivityBase<1,35184372088832,5>::Stop(*v41 + 8LL, 0LL);
                if ( *v41 )
                {
                  wistd::unique_ptr<ProcessPriorityClassBoost,wistd::default_delete<ProcessPriorityClassBoost>>::_Delete(v41);
                  *v41 = 0LL;
                }
              }
              if ( this != (CCortanaExperienceManager *)-656LL )
                ReleaseSRWLockExclusive((PSRWLOCK)this + 82);
              v43 = OpenEventW(2u, 0, L"ShellSearchReadyEvent");
              v44 = v43;
              if ( v43 )
              {
                SetEvent(v43);
                CloseHandle(v44);
              }
              v45 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
              if ( *(_DWORD *)v45 > 5u
                && (*((_QWORD *)v45 + 2) & 0x200000000000LL) != 0
                && (*((_QWORD *)v45 + 3) & 0x200000000000LL) == *((_QWORD *)v45 + 3) )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 40), 0LL);
                v47 = &pszStr1;
                LODWORD(v48) = 0;
                if ( StringRawBuffer )
                {
                  v47 = StringRawBuffer;
                  v48 = -1LL;
                  do
                    ++v48;
                  while ( StringRawBuffer[v48] );
                }
                string[1] = (HSTRING)v47;
                v66 = 2 * v48 + 2;
                v67 = 0;
                TlgWrite(v45, &unk_18061C88E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
              }
            }
            return 0LL;
          }
LABEL_127:
          RaiseException(v38, 1u, 0, 0LL);
          goto LABEL_128;
        }
        CCortanaExperienceManager::_ShowBorder((CCortanaExperienceManager *)((char *)this - 80), a2, 0LL);
        return 0LL;
      }
    }
    RaiseException(v37, 1u, 0, 0LL);
    goto LABEL_127;
  }
  *((_BYTE *)this + 296) = 0;
  v57 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
          (char *)this + 248,
          (char *)this - 80);
  v58 = v57;
  if ( v57 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x47A,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v57,
    cData);
  return v58;
}
