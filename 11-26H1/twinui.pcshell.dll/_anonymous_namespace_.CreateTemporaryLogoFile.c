/*
 * XREFs of _anonymous_namespace_::CreateTemporaryLogoFile
 * Callers:
 *     _anonymous_namespace_::GetLogoFileFromContent
 * Callees:
 *     ??$TemporaryLogoImageWritten@PEBG@PinManagerTelemetry@@SAX$$QEAPEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::CreateTemporaryFile
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::make_tuple_std::filesystem::path_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void_(__cdecl_)(void__)_&_anonymous_namespace_::DeleteAndCloseFileHandle_______
 *     std::tuple_std::filesystem::path_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void_(__cdecl_)(void__)_&_anonymous_namespace_::DeleteAndCloseFileHandle_______::_tuple_std::filesystem::path_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void_(__cdecl_)(void__)_&_anonymous_namespace_::DeleteAndCloseFileHandle_______
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall anonymous_namespace_::CreateTemporaryLogoFile(_QWORD *a1, __int64 a2)
{
  const WCHAR *v4; // rcx
  HRESULT v5; // eax
  HRESULT v6; // eax
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  const WCHAR *v19; // rax
  int ppv; // [rsp+20h] [rbp-29h]
  int ppva; // [rsp+20h] [rbp-29h]
  const WCHAR *v23[3]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v24; // [rsp+48h] [rbp-1h] BYREF
  __int64 *v25; // [rsp+50h] [rbp+7h] BYREF
  __int64 v26; // [rsp+58h] [rbp+Fh] BYREF
  LPVOID v27; // [rsp+60h] [rbp+17h] BYREF
  IStream *ppstm; // [rsp+68h] [rbp+1Fh] BYREF
  void *v29; // [rsp+70h] [rbp+27h] BYREF
  LPCWSTR pszFile[3]; // [rsp+78h] [rbp+2Fh] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v23[0] = L".png";
  v23[1] = (const WCHAR *)4;
  anonymous_namespace_::CreateTemporaryFile((WCHAR *)&v29, (__int64)v23);
  ppstm = 0LL;
  v4 = (const WCHAR *)pszFile;
  if ( v31 > 7 )
  {
    v4 = pszFile[0];
  }
  v5 = SHCreateStreamOnFileW(v4, 0x42u, &ppstm);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      64LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v5,
      ppv);
  }
  v27 = 0LL;
  v6 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &v27);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      67LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v6,
      ppva);
  }
  v26 = 0LL;
  v7 = *(_QWORD *)v27;
  v26 = 0LL;
  v8 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v7 + 112))(v27, &v26);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      70LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v8,
      ppva);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v26 + 112LL))(v26, ppstm);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      71LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v9,
      ppva);
  }
  v25 = 0LL;
  v10 = *(_QWORD *)v27;
  v25 = 0LL;
  v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, __int64 **))(v10 + 64))(
          v27,
          &GUID_ContainerFormatPng,
          0LL,
          &v25);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      74LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v11,
      ppva);
  }
  v12 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*v25 + 24))(v25, v26, 2LL);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      75LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v12,
      ppva);
  }
  v24 = 0LL;
  v13 = *v25;
  v24 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v13 + 80))(v25, &v24, 0LL);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      78LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v14,
      ppva);
  }
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 24LL))(v24, 0LL);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      79LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v15,
      ppva);
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v24 + 88LL))(v24, a2, 0LL);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      80LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v16,
      ppva);
  }
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 96LL))(v24);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      81LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v17,
      ppva);
  }
  v18 = (*(__int64 (__fastcall **)(__int64 *))(*v25 + 88))(v25);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      82LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v18,
      ppva);
  }
  v19 = (const WCHAR *)pszFile;
  if ( v31 > 7 )
  {
    v19 = pszFile[0];
  }
  v23[0] = v19;
  PinManagerTelemetry::TemporaryLogoImageWritten<unsigned short const *>(v23);
  std::make_tuple_std::filesystem::path_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void____cdecl___void______anonymous_namespace_::DeleteAndCloseFileHandle_______(
    a1,
    (__int64)pszFile,
    &v29);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppstm);
  std::tuple_std::filesystem::path_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void____cdecl___void______anonymous_namespace_::DeleteAndCloseFileHandle_______::_tuple_std::filesystem::path_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void____cdecl___void______anonymous_namespace_::DeleteAndCloseFileHandle_______(&v29);
  return a1;
}
