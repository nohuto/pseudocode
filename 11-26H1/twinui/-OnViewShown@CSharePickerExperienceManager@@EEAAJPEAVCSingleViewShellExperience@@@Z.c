/*
 * XREFs of ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F6C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180051638 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FA794 (-TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FA7E4 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x1801FBD60 (-replace@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShar.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::OnViewShown(RTL_SRWLOCK *this, struct CSingleViewShellExperience *a2)
{
  unsigned int v3; // r14d
  DWORD CurrentThreadId; // eax
  PVOID Ptr; // rcx
  int v6; // edi
  __int64 v7; // rdx
  PVOID v8; // rsi
  __int64 (__fastcall *v9)(PVOID, __int64 *); // rdi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  RTL_SRWLOCK *v14; // [rsp+20h] [rbp-10h] BYREF
  char v15; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  RTL_SRWLOCK *v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  v17 = 0LL;
  v14 = (RTL_SRWLOCK *)((unsigned __int64)&this[99] & -(__int64)(TryAcquireSRWLockShared(this + 99) != 0));
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::replace(
    &v17,
    &v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
  if ( v17 )
  {
    Ptr = this[76].Ptr;
    if ( !Ptr )
    {
      NearbyShareUXTraceLogging::TraceLoggingError("CSharePickerExperienceManager::OnViewShown::m_frameWrapper is captured as null");
      goto LABEL_23;
    }
    if ( !this[44].Ptr )
    {
      NearbyShareUXTraceLogging::TraceLoggingError("CSharePickerExperienceManager::OnViewShown::viewWrapper is captured as null");
LABEL_21:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
      return v3;
    }
    v14 = this - 7;
    v15 = 1;
    v6 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 104LL))(Ptr);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[76].Ptr + 128LL))(this[76].Ptr, 0LL);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[76].Ptr + 112LL))(this[76].Ptr);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[76].Ptr + 96LL))(this[76].Ptr);
          if ( v6 >= 0 )
          {
            v18 = 0LL;
            v8 = this[76].Ptr;
            v9 = *(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)v8 + 32LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            v10 = v9(v8, &v18);
            if ( v10 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x680,
                (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                (const char *)(unsigned int)v10,
                (int)v14);
            hWnd = 0LL;
            v11 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 24LL))(v18, &hWnd);
            if ( v11 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x682,
                (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                (const char *)(unsigned int)v11,
                (int)v14);
            SetPropW(hWnd, L"Microsoft.Windows.ShellManagedWindowAsCharm", HANDLE_FLAG_INHERIT);
            SetForegroundWindow(hWnd);
            v12 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[76].Ptr + 40LL))(this[76].Ptr, 0LL);
            v6 = v12;
            if ( v12 >= 0 )
            {
              HIDWORD(this[79].Ptr) = 2;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
              goto LABEL_23;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x686,
              (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              (const char *)(unsigned int)v12);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            HIDWORD(this[79].Ptr) = 0;
            goto LABEL_20;
          }
          v7 = 1662LL;
        }
        else
        {
          v7 = 1661LL;
        }
      }
      else
      {
        v7 = 1660LL;
      }
    }
    else
    {
      v7 = 1658LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    HIDWORD(this[79].Ptr) = 0;
LABEL_20:
    v3 = v6;
    goto LABEL_21;
  }
  CurrentThreadId = GetCurrentThreadId();
  NearbyShareUXTraceLogging::TraceLoggingInfo(
    "%S(%d) Failed to acquire shared frame lock. ThreadId=%u",
    (const wchar_t *)"CSharePickerExperienceManager::OnViewShown",
    1638,
    CurrentThreadId);
LABEL_23:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
  return 0LL;
}
