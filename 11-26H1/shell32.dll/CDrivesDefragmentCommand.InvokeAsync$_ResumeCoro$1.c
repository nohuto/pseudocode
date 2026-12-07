/*
 * XREFs of CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1
 * Callers:
 *     ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??$com_agile_query@AEAPEAUIShellItemArray@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIShellItemArray@@W4AgileReferenceOptions@@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$query@UIShellItemArray@@@?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?TryCheckAndGetDefragmentPath@CDrivesDefragmentCommand@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall CDrivesDefragmentCommand::InvokeAsync__ResumeCoro_1(char *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  const char *v4; // r9
  __int64 v5; // rcx
  __int64 *v6; // r15
  _QWORD *v7; // r12
  int (__fastcall *v8)(__int64, __int64, char *); // rbx
  int v9; // edx
  void **v10; // rax
  int v11; // eax
  __int64 v12; // [rsp+28h] [rbp-A0h]
  __int64 v14; // [rsp+68h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_23;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl);
        *((_QWORD *)a1 + 2) = 0LL;
        v2 = (__int64 *)wil::com_agile_query<IShellItemArray * &>((IAgileReference **)a1 + 3, (IUnknown **)a1 + 16);
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=((__int64 *)a1 + 2, v2);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)a1 + 3);
        v3 = *((_QWORD *)a1 + 15);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          (_QWORD *)a1 + 4,
          (char *)(v3 + 80),
          0xFFFFFFFFFFFFFFFFuLL,
          v4);
        *((_DWORD *)a1 + 10) = *(_DWORD *)(v3 + 600);
        *((_QWORD *)a1 + 13) = 0LL;
        GetWindowFromSite(*(IUnknown **)(v3 + 8), (HWND *)a1 + 13);
        *((_QWORD *)a1 + 6) = *((_QWORD *)a1 + 13);
        a1[56] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v5, a1);
        return;
      case 4:
        v6 = (__int64 *)(a1 + 32);
        if ( !*((_QWORD *)a1 + 4) || !*(_WORD *)*v6 )
        {
          v7 = a1 + 64;
          wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::query<IShellItemArray>(
            (__int64 *)a1 + 2,
            (_QWORD *)a1 + 8);
          if ( *v7 )
          {
            *((_DWORD *)a1 + 18) = 0;
            if ( (*(int (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v7 + 56LL))(*v7, a1 + 72) >= 0 )
            {
              if ( *((_DWORD *)a1 + 18) )
              {
                *((_QWORD *)a1 + 10) = 0LL;
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v7 + 64LL))(*v7, 0LL, a1 + 80) >= 0 )
                {
                  *((_QWORD *)a1 + 11) = 0LL;
                  v14 = *((_QWORD *)a1 + 10);
                  v8 = *(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v14 + 40LL);
                  CoTaskMemFree(0LL);
                  if ( v8(v14, 2147844096LL, a1 + 88) >= 0 )
                  {
                    *((_DWORD *)a1 + 10) = PathGetDriveNumberW(*((LPCWSTR *)a1 + 11));
                  }
                  CoTaskMemFree(*((LPVOID *)a1 + 11));
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1 + 10);
              }
            }
          }
          v9 = *((_DWORD *)a1 + 10);
          if ( v9 >= 0 )
          {
            v10 = (void **)CDrivesDefragmentCommand::TryCheckAndGetDefragmentPath((WCHAR *)a1 + 48, v9);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
              (void **)a1 + 4,
              v10);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)a1 + 12);
          }
          wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)a1 + 8);
        }
        if ( *v6 )
        {
          if ( *(_WORD *)*v6 )
          {
            LODWORD(v12) = 3;
            v11 = ShellExecCmdLine(*((_QWORD *)a1 + 6), *v6, 0LL, 1LL, 0LL, v12);
            if ( v11 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2266LL,
                (__int64)"shell\\shell32\\drvx.cpp",
                (const char *)(unsigned int)v11);
            }
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)a1 + 4);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)a1 + 2);
        goto LABEL_23;
      case 5:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)a1 + 4);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)a1 + 2);
LABEL_23:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x90);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
