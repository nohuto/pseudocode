/*
 * XREFs of ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_fb6f3cda9fe398b4be736e5bd440d05f_::__lambda_fb6f3cda9fe398b4be736e5bd440d05f_
 *     _lambda_fb6f3cda9fe398b4be736e5bd440d05f_::_lambda_fb6f3cda9fe398b4be736e5bd440d05f_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fb6f3cda9fe398b4be736e5bd440d05f___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTransferConfirmation::_OnNotify(CTransferConfirmation *this, const struct tagNMHDR *a2)
{
  const char *v5; // r9
  const char *v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // ebx
  HWND hwndFrom; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v11[2]; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( a2->idFrom == 16992 && (a2->code == -4 || a2->code == -2) )
  {
    if ( *((_QWORD *)this + 59) )
    {
      ppv = (LPVOID)*((_QWORD *)this + 59);
      CloudFilesTelemetry::CloudDeleteFileDialogLinkClicked<unsigned short *>((const WCHAR **)&ppv);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &ppv,
        (char *)&a2[5].code,
        0xFFFFFFFFFFFFFFFFuLL,
        v5);
      if ( ppv )
      {
        hwndFrom = a2->hwndFrom;
        v7 = lambda_fb6f3cda9fe398b4be736e5bd440d05f_::_lambda_fb6f3cda9fe398b4be736e5bd440d05f_(v11, &hwndFrom, &ppv);
        v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_fb6f3cda9fe398b4be736e5bd440d05f___(v8, (__int64)v7);
        lambda_fb6f3cda9fe398b4be736e5bd440d05f_::__lambda_fb6f3cda9fe398b4be736e5bd440d05f_((__int64)v11);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1949LL,
            (__int64)"shell\\shell32\\confirmationui.cpp",
            (const char *)(unsigned int)v9);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_NullAlloc(retaddr, 1934LL, (__int64)"shell\\shell32\\confirmationui.cpp", v6);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&ppv);
    }
    else
    {
      ppv = 0LL;
      if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
          ppv,
          L"Microsoft.ProgramsAndFeatures",
          0LL,
          0LL);
      }
      EndDialog(*((HWND *)this + 2), 7LL);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
  }
  return 0LL;
}
