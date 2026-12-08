/*
 * XREFs of ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$As@UIApplicationFrameTitleBar2@@@?$ComPtr@UIApplicationFrameTitleBar@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationFrameTitleBar2@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z
 *     ?_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z
 *     ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall ModalWindowExperienceManager::_ChangeExperiencePropertiesForView(
        ModalWindowExperienceManager *this,
        struct IApplicationFrameWrapper **a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3,
        char a4)
{
  ModalWindowExperienceManager *v8; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  ModalWindowExperienceManager *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // ebx
  char v15; // r14
  __int64 v16; // r8
  bool v17; // sf
  ModalWindowExperienceManager *v18; // rcx
  char v19; // al
  struct IApplicationFrameWrapper *v20; // rdi
  __int64 (__fastcall *v21)(struct IApplicationFrameWrapper *, __int64 *); // rbx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  ModalWindowExperienceManager *v31; // rcx
  char v32; // al
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // r8
  struct IApplicationFrameWrapper *v39; // rdi
  int (__fastcall *v40)(struct IApplicationFrameWrapper *, __int64 *); // rbx
  int v41; // eax
  char v43[8]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v44; // [rsp+38h] [rbp-81h] BYREF
  __int64 v45; // [rsp+40h] [rbp-79h] BYREF
  __int64 v46; // [rsp+48h] [rbp-71h] BYREF
  __int64 (__fastcall ***v47)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-69h] BYREF
  __int64 v48; // [rsp+58h] [rbp-61h] BYREF
  __int64 v49; // [rsp+60h] [rbp-59h] BYREF
  _RTL_CRITICAL_SECTION *v50; // [rsp+68h] [rbp-51h] BYREF
  HSTRING string; // [rsp+70h] [rbp-49h] BYREF
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v52; // [rsp+78h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-39h] BYREF
  HSTRING v54; // [rsp+98h] [rbp-21h]
  HSTRING_HEADER v55; // [rsp+A0h] [rbp-19h] BYREF
  HSTRING v56; // [rsp+B8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v52 = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a3 + 8LL))(a3);
  }
  string = 0LL;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, HSTRING *))(*(_QWORD *)a3 + 104LL))(
         a3,
         &string) < 0 )
  {
    if ( a4 )
    {
      v13 = ModalWindowExperienceManager::_SetWindowTitle(v8, a2[1], &pszDefault);
      v12 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2334LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
LABEL_68:
        Windows::Internal::String::~String(&string);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        return v12;
      }
    }
LABEL_13:
    wil::EnterCriticalSection(&v50, (_RTL_CRITICAL_SECTION *)((char *)this + 336));
    v14 = *((_DWORD *)a2 + 22);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v50);
    v15 = 1;
    if ( v14 == 1 )
    {
LABEL_67:
      v12 = 0;
      goto LABEL_68;
    }
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v52,
      &v45);
    v44 = v45;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v44);
    v54 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ModalExperienceOption.ShouldDisplayFullscreen",
      0x2Eu,
      0x2Du);
    v43[0] = 0;
    v17 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                 (Windows::Internal::ShellHelpers::PropertySetHelper *)&v44,
                 v54,
                 v16,
                 v43) < 0;
    v19 = 0;
    if ( !v17 )
    {
      v19 = v43[0];
    }
    if ( v19 )
    {
      v46 = 0LL;
      v20 = a2[1];
      v21 = *(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v20 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      v22 = v21(v20, &v46);
      v12 = v22;
      if ( v22 < 0 )
      {
        v23 = 2358LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v22);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        goto LABEL_68;
      }
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v46 + 112LL))(v46, 255LL, 0LL);
      v12 = v22;
      if ( v22 < 0 )
      {
        v23 = 2361LL;
        goto LABEL_19;
      }
      v47 = 0LL;
      v24 = v46;
      v25 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v46 + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      v26 = v25(v24, &v47);
      v12 = v26;
      if ( v26 < 0 )
      {
        v27 = 2366LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v26);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        goto LABEL_20;
      }
      v26 = (*v47)[6](v47, (GUID *)1, (__int64 *)1);
      v12 = v26;
      if ( v26 < 0 )
      {
        v27 = 2367LL;
        goto LABEL_26;
      }
      v26 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v47)[4])(v47, 0LL);
      v12 = v26;
      if ( v26 < 0 )
      {
        v27 = 2368LL;
        goto LABEL_26;
      }
      v48 = 0LL;
      v28 = Microsoft::WRL::ComPtr<IApplicationFrameTitleBar>::As<IApplicationFrameTitleBar2>(&v47, &v48);
      v12 = v28;
      if ( v28 < 0 )
      {
        v29 = 2372LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        goto LABEL_27;
      }
      v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 168LL))(v48);
      v12 = v28;
      if ( v28 < 0 )
      {
        v29 = 2373LL;
        goto LABEL_34;
      }
      wil::EnterCriticalSection(&v50, (_RTL_CRITICAL_SECTION *)((char *)this + 336));
      *((_DWORD *)a2 + 22) = 1;
      *((_BYTE *)a2 + 100) = 0;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v50);
      v28 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
              (__int64)this,
              (_RTL_CRITICAL_SECTION *)a2[1],
              1);
      v12 = v28;
      if ( v28 < 0 )
      {
        v29 = 2386LL;
        goto LABEL_34;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      goto LABEL_66;
    }
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
    if ( (int)ModalWindowExperienceManager::_GetModalWindowPosition(
                v18,
                a3,
                (const struct ViewInfo *)a2,
                a4,
                (struct tagRECT *)&hstringHeader) >= 0 )
    {
      v56 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v55,
        L"ModalExperienceOption.ObscureCallerApp",
        0x27u,
        0x26u);
      v43[0] = 0;
      v17 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v44,
                   v56,
                   v30,
                   v43) < 0;
      v32 = 0;
      if ( !v17 )
      {
        v32 = v43[0];
      }
      if ( v32 )
      {
        LODWORD(v49) = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] - LODWORD(hstringHeader.Reserved.Reserved1);
        HIDWORD(v49) = *(_DWORD *)&hstringHeader.Reserved.Reserved2[12]
                     - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4];
        v33 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 72LL))(
                a2[1],
                &v49);
        if ( v33 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2402LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v33);
        }
        v34 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 80LL))(
                a2[1],
                &v49);
        if ( v34 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2403LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v34);
        }
        v35 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, HSTRING_HEADER *))(*(_QWORD *)a2[1] + 64LL))(
                a2[1],
                &hstringHeader);
        v12 = v35;
        if ( v35 < 0 )
        {
          v36 = 2404LL;
LABEL_50:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v36,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v35);
          goto LABEL_21;
        }
      }
      else
      {
        v35 = ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
                v31,
                (const struct ViewInfo *)a2,
                a3,
                (const struct tagRECT *)&hstringHeader,
                a4);
        v12 = v35;
        if ( v35 < 0 )
        {
          v36 = 2410LL;
          goto LABEL_50;
        }
        v50 = 0LL;
        if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)a3 + 184LL))(
               a3,
               &v50) >= 0 )
        {
          LODWORD(v49) = (int)*(float *)&v50;
          HIDWORD(v49) = (int)*((float *)&v50 + 1);
          v37 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 80LL))(
                  a2[1],
                  &v49);
          if ( v37 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2415LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v37);
          }
        }
        v35 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, HSTRING_HEADER *))(*(_QWORD *)a2[1] + 64LL))(
                a2[1],
                &hstringHeader);
        v12 = v35;
        if ( v35 < 0 )
        {
          v36 = 2417LL;
          goto LABEL_50;
        }
        v49 = v45;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v49);
        v56 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v55,
          L"ModalExperienceOption.ForceFitWindowToWorkArea",
          0x2Fu,
          0x2Eu);
        v43[0] = 0;
        if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
                    v56,
                    v38,
                    v43) >= 0 )
        {
          v15 = v43[0];
        }
        if ( v15 )
        {
          v48 = 0LL;
          v39 = a2[1];
          v40 = *(int (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v39 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
          if ( v40(v39, &v48) >= 0 )
          {
            v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 96LL))(v48);
            if ( v41 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2429LL,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v41);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      }
    }
LABEL_66:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    goto LABEL_67;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v11 = ModalWindowExperienceManager::_SetWindowTitle(v10, a2[1], StringRawBuffer);
  v12 = v11;
  if ( v11 >= 0 )
  {
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2329LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
  if ( string )
  {
    WindowsDeleteString(string);
  }
  if ( a3 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a3 + 16LL))(a3);
  }
  return v12;
}
