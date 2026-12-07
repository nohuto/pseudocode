/*
 * XREFs of ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEA_J@Z1@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??$InvokeAll@$$T$$T@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJ$$T0@Z
 *     ??$InvokeAll@PEAVCStartExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCStartExperienceManager@@$$T@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StartRemoveUnnecessaryAllowSuspension@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Cloak@CSingleViewShellExperience@@QEAAJXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAX@Z
 *     ?SetExistingEvent@@YAXPEBG@Z
 *     ?UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall CStartExperienceManager::OnEventQueued(
        CStartExperienceManager *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r8
  int LastError; // ebx
  __int64 v11; // rdx
  HSTRING_HEADER *v13; // rax
  HSTRING v14; // r8
  RTL_SRWLOCK *v15; // rdx
  HSTRING_HEADER *v16; // rax
  HSTRING v17; // r8
  HSTRING_HEADER *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  int v21; // edi
  __int64 v22; // rdx
  CStartExperienceManager *v23; // rcx
  __int64 *p_string; // rcx
  HSTRING_HEADER *v25; // rax
  HSTRING v26; // r8
  HSTRING_HEADER *v27; // rax
  __int64 v28; // r8
  int v29; // eax
  HSTRING v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v33; // rdx
  HWND v34; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v36; // r9
  HSTRING_HEADER *v37; // rax
  HSTRING v38; // r8
  HSTRING v39; // r8
  __int64 v40; // rcx
  const struct _tlgProvider_t *v41; // rax
  __int64 v42; // rdi
  __int64 v43; // r9
  __int64 v44; // rdx
  int v45; // eax
  HSTRING_HEADER *v46; // rax
  HSTRING v47; // r8
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  void *v49; // [rsp+38h] [rbp-38h] BYREF
  int v50[2]; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v52; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807A3818);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v8[1].Reserved.Reserved1, v9) )
  {
    LastError = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,std::nullptr_t>(
                  (RTL_SRWLOCK *)this + 13,
                  (__int64)this - 96);
    if ( LastError < 0 )
    {
      v11 = 673LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)LastError);
      return (unsigned int)LastError;
    }
    return 0LL;
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807A37C8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v13[1].Reserved.Reserved1,
                        v14) )
  {
    LastError = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<std::nullptr_t,std::nullptr_t>(
                  (__int64)this + 80,
                  v15);
    if ( LastError < 0 )
    {
      v11 = 677LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807A37D8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v16[1].Reserved.Reserved1,
                        v17) )
  {
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
      a4);
    v49 = 0LL;
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807A37D0);
    v20 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<__int64>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
            (HSTRING)v18[1].Reserved.Reserved1,
            v19,
            &v49);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 686LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_20;
    }
    v23 = (CStartExperienceManager *)((char *)this - 96);
    if ( v49 )
    {
      *(_QWORD *)v50 = v49;
      v21 = CStartExperienceManager::SetBackgroundImage(v23, v49);
      if ( v21 < 0 )
      {
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v50);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        return (unsigned int)v21;
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v50);
    }
    else
    {
      v20 = CStartExperienceManager::UnsetBackgroundImage(v23);
      v21 = v20;
      if ( v20 < 0 )
      {
        v22 = 698LL;
        goto LABEL_19;
      }
    }
    p_string = (__int64 *)&string;
    goto LABEL_32;
  }
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807A3810);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v25[1].Reserved.Reserved1,
                       v26) )
  {
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807A37E0);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v37[1].Reserved.Reserved1,
                         v38) )
    {
      v52 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"InitializationComplete",
        0x17u,
        0x16u);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, v52, v39) )
      {
        v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)&off_1807A37B8);
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                              a3,
                              (HSTRING)v46[1].Reserved.Reserved1,
                              v47) )
        {
          if ( *((_BYTE *)this + 675) )
          {
            *((_BYTE *)this + 675) = 0;
            LastError = CSingleViewShellExperience::Cloak((HSTRING *)this + 28);
            if ( LastError < 0 )
            {
              v11 = 743LL;
              goto LABEL_4;
            }
          }
        }
      }
      else
      {
        CSingleViewShellExperience::LaunchCompleted((HSTRING *)this + 28);
        SetExistingEvent(L"ShellStartReadyEvent");
        v41 = SingleViewExperienceLogging::Provider(v40);
        v42 = (__int64)v41;
        if ( *(_DWORD *)v41 > 5u && tlgKeywordOn((__int64)v41, 0x200000000000LL) )
        {
          *(_QWORD *)v50 = WindowsGetStringRawBuffer(*((HSTRING *)this + 30), 0LL);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            v42,
            byte_18083FCE1,
            0LL,
            v43,
            (const WCHAR **)v50);
        }
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_StartRemoveUnnecessaryAllowSuspension>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StartRemoveUnnecessaryAllowSuspension>::GetImpl'::`2'::impl)
          && *((_BYTE *)this + 674) )
        {
          *((_BYTE *)this + 674) = 0;
          LOBYTE(v44) = 1;
          v45 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 48LL))(
                  *((_QWORD *)this + 25),
                  v44);
          if ( v45 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              734LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
              (const char *)(unsigned int)v45);
          }
        }
      }
    }
    else
    {
      LastError = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,std::nullptr_t>(
                    (RTL_SRWLOCK *)this + 16,
                    (__int64)this - 96);
      if ( LastError < 0 )
      {
        v11 = 715LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
    a4);
  WindowsDeleteString(0LL);
  string = 0LL;
  v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807A3808);
  v29 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
          (HSTRING)v27[1].Reserved.Reserved1,
          v28,
          &string);
  LastError = v29;
  if ( v29 < 0 )
  {
    v31 = (unsigned int)v29;
    v32 = 705LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v31);
LABEL_30:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    return (unsigned int)LastError;
  }
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       (Microsoft::WRL::Wrappers::Details *)string,
                       0LL,
                       v30) )
  {
    v34 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v33);
    if ( !v34 )
    {
      LastError = -2147023728;
      v31 = 2147943568LL;
      v32 = 709LL;
      goto LABEL_27;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( !SetWindowTextW(v34, StringRawBuffer) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2C6,
                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                    v36);
      goto LABEL_30;
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  p_string = (__int64 *)&v49;
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_string);
  return 0LL;
}
