/*
 * XREFs of ?CreateBackgroundThumbnail@CAppThumbnailWindow@@IEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callers:
 *     ?CreateAppThumbnail@CAppThumbnailWindow@@IEAAJXZ
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateThumbnailsFromWindows@CAppThumbnailWindow@@IEAAJV?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@AEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAV?$vector@V?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppThumbnailWindow::CreateBackgroundThumbnail(__int64 a1, __int64 a2)
{
  struct IInspectable **v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // r15
  __int64 *v7; // rcx
  int v8; // edi
  __int64 v9; // rdx
  struct IInspectable *v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v16 = 0LL;
  v17 = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
  v18 = *(_DWORD *)(a1 + 148) - *(_DWORD *)(a1 + 140);
  v4 = (struct IInspectable **)(a1 + 48);
  v5 = *(__int64 **)(a1 + 16);
  v6 = *v5;
  v7 = (__int64 *)(a1 + 48);
  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 8) )
  {
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v7);
    LODWORD(v14) = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
    HIDWORD(v14) = *(_DWORD *)(a1 + 148) - *(_DWORD *)(a1 + 140);
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, GUID *, struct IInspectable **))(v6 + 112))(
           v5,
           *(_QWORD *)(a1 + 40),
           v14,
           &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           v4);
    if ( v8 < 0 )
    {
      v9 = 717LL;
      goto LABEL_4;
    }
LABEL_7:
    v8 = ((__int64 (__fastcall *)(struct IInspectable *, __int64 *, _QWORD, _QWORD))(*v4)->lpVtbl->GetIids)(
           *v4,
           &v16,
           0LL,
           0LL);
    if ( v8 < 0 )
    {
      v9 = 720LL;
      goto LABEL_4;
    }
    v10 = *(struct IInspectable **)(a1 + 56);
    if ( !v10 )
    {
      v10 = *(struct IInspectable **)(a1 + 64);
    }
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v15,
      v10);
    v11 = ((__int64 (__fastcall *)(struct IInspectable *, __int64, _QWORD))(*v4)->lpVtbl[3].AddRef)(*v4, v15, 0LL);
    v8 = v11;
    if ( v11 >= 0 )
    {
      wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
        &v14,
        *v4);
      v11 = CAppThumbnailWindow::CreateThumbnailsFromWindows(a1, &v14, (HWND **)a2, a1 + 72);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v8 = 0;
        goto LABEL_17;
      }
      v12 = 729LL;
    }
    else
    {
      v12 = 724LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v11);
LABEL_17:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
    return (unsigned int)v8;
  }
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v7);
  LODWORD(v14) = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
  HIDWORD(v14) = *(_DWORD *)(a1 + 148) - *(_DWORD *)(a1 + 140);
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, GUID *, struct IInspectable **))(v6 + 104))(
         v5,
         *(_QWORD *)(a1 + 40),
         0LL,
         v14,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         v4);
  if ( v8 >= 0 )
  {
    goto LABEL_7;
  }
  v9 = 711LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
