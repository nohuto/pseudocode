/*
 * XREFs of ?CreateTrayThumbnail@CAppThumbnailWindow@@IEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callers:
 *     ?CreateAppThumbnail@CAppThumbnailWindow@@IEAAJXZ
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ?CreateThumbnailsFromWindows@CAppThumbnailWindow@@IEAAJV?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@AEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAV?$vector@V?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppThumbnailWindow::CreateTrayThumbnail(__int64 a1, HWND **a2)
{
  __int64 *v3; // r14
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, __int64, GUID *, __int64 *); // rbx
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  int v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+44h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (__int64 *)(a1 + 56);
  if ( (unsigned int)IsGamingFullScreenExperienceActive(a1) )
  {
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v3);
    return 0LL;
  }
  v6 = *(_QWORD *)(a1 + 16);
  v13 = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
  v14 = *(_DWORD *)(a1 + 148) - *(_DWORD *)(a1 + 140);
  v12 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 112LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v3);
  v8 = *(_QWORD *)(a1 + 40);
  LODWORD(v11) = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
  HIDWORD(v11) = *(_DWORD *)(a1 + 148) - *(_DWORD *)(a1 + 140);
  v9 = v7(v6, v8, v11, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, v3);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)*v3 + 24LL))(*v3, &v12, 0LL, 0LL);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)*v3 + 152LL))(*v3, *(_QWORD *)(a1 + 64), 0LL);
      if ( v9 >= 0 )
      {
        wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
          &v11,
          (struct IInspectable *)*v3);
        v9 = CAppThumbnailWindow::CreateThumbnailsFromWindows(a1, &v11, a2, a1 + 96);
        if ( v9 >= 0 )
        {
          return 0LL;
        }
        v10 = 694LL;
      }
      else
      {
        v10 = 689LL;
      }
    }
    else
    {
      v10 = 688LL;
    }
  }
  else
  {
    v10 = 687LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
