/*
 * XREFs of _lambda_e7bc64b627cbb54866febc88068197a7_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e387f2ee55bde35d068d310edc732ad4___::Run
 * Callees:
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?GetAppChromeData@@YA?AV?$optional@UAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?GetAppTitleBarConfig@@YA?AV?$optional@UAppTitlebarConfiguration@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?IImmersiveApplication_GetNormalDisplayNameWithSubtitle@@YAJPEAUIImmersiveApplication@@PEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall lambda_e7bc64b627cbb54866febc88068197a7_::operator()(struct IImmersiveApplication **a1)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, __int64 *); // rbx
  char v4; // dl
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, GUID *, RTL_SRWLOCK **); // rbx
  RTL_SRWLOCK *v9; // rbx
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, HSTRING *); // rdi
  int v11; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  char v13; // bl
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, GUID *, __int64 *); // rbx
  int v16; // eax
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 *v20; // [rsp+28h] [rbp-20h] BYREF
  __int64 v21; // [rsp+30h] [rbp-18h]
  __int64 v22; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  HSTRING string; // [rsp+70h] [rbp+28h] BYREF
  __int64 v25; // [rsp+78h] [rbp+30h] BYREF
  __int64 v26; // [rsp+80h] [rbp+38h] BYREF
  RTL_SRWLOCK *v27; // [rsp+88h] [rbp+40h] BYREF

  v26 = 0LL;
  v2 = *((_QWORD *)*a1 + 15);
  v3 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( v3(v2, &v26) >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::__private_IsEnabledPreCheck(
      `wil::Feature<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::GetImpl'::`2'::impl,
      v4);
    string = 0LL;
    v27 = 0LL;
    CIAMGlobals::AcquireExclusive(v6, &v20);
    v7 = **((_QWORD **)*a1 + 13);
    if ( v7 )
    {
      v8 = *(int (__fastcall **)(__int64, GUID *, RTL_SRWLOCK **))(*(_QWORD *)v7 + 40LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v27);
      if ( v8(v7, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v27) >= 0 )
      {
        v9 = v27;
        if ( v27 )
        {
          v10 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING *))*((_QWORD *)v27->Ptr + 60);
          WindowsDeleteString(string);
          string = 0LL;
          v11 = v10(v9, &string);
          if ( v11 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1541LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
              (const char *)(unsigned int)v11);
          }
        }
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v20);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( (int)IImmersiveApplication_GetNormalDisplayNameWithSubtitle(a1[1], StringRawBuffer, &v20) >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v26 + 24LL))(v26, v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    WindowsDeleteString(string);
    v19 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplicationInternal>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1,
                &v19) >= 0 )
    {
      AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 216LL))(v19);
      ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v26 + 88LL))(v26, 128LL, v13 != 0 ? 0x80 : 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  v25 = 0LL;
  CIAMGlobals::AcquireExclusive(v5, &v27);
  v14 = **((_QWORD **)*a1 + 13);
  if ( v14 )
  {
    v15 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 40LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v25);
    if ( v15(v14, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v25) >= 0 )
    {
      if ( v25 )
      {
        GetAppTitleBarConfig((__int64)&string, v25);
        if ( BYTE2(string) )
        {
          v16 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, HSTRING *))(*(_QWORD *)*a1 + 176LL))(
                  *a1,
                  &string);
          if ( v16 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1588LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
              (const char *)(unsigned int)v16);
          }
        }
        GetAppChromeData((__int64)&v20, v25);
        if ( (_BYTE)v21 )
        {
          v17 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, unsigned __int16 *))(*(_QWORD *)*a1 + 160LL))(
                  *a1,
                  v20);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1594LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
              (const char *)(unsigned int)v17);
          }
        }
      }
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
}
