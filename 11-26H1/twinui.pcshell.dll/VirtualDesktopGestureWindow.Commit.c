/*
 * XREFs of ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@IM_N@Z
 * Callers:
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetScaleFactor@VirtualDesktopGestureWindow@@QEAAIXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowAndAnimateCustomWallpapers@VirtualDesktopGestureWindow@@IEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&__lambda_6a2847f209d66b4d08d504655ca3e0ac___lambda_c0d8e1709f705684b7fc3b88b56d28ed___
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&__lambda_7bba5397718b556fa4d56bb755ea96c8___lambda_3f2017e679634d121ef035a0678ae2ba___
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&__lambda_8b6332ece26b147aeb862ef6a363e0b0___lambda_b380b0a81cd678091ab35ee1fc3cc242___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall VirtualDesktopGestureWindow::Commit(
        VirtualDesktopGestureWindow *this,
        struct IVirtualDesktopGestureHandlerPrivate *a2,
        int a3,
        float a4,
        bool a5)
{
  __int64 v8; // rdx
  VirtualDesktopGestureWindow *v9; // rcx
  char v10; // r8
  int v11; // eax
  unsigned int v12; // r15d
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // ebx
  VirtualDesktopGestureWindow *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // r9
  int v20; // ebx
  __int64 v21; // rcx
  __int64 v23; // rbx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  struct IVirtualDesktopGestureHandlerPrivate *v31; // [rsp+48h] [rbp-31h] BYREF
  int v32; // [rsp+50h] [rbp-29h]
  struct IVirtualDesktopGestureHandlerPrivate **v33; // [rsp+58h] [rbp-21h] BYREF
  int v34; // [rsp+60h] [rbp-19h]
  struct IVirtualDesktopGestureHandlerPrivate **v35; // [rsp+68h] [rbp-11h]
  struct IVirtualDesktopGestureHandlerPrivate *v36; // [rsp+70h] [rbp-9h] BYREF
  struct IVirtualDesktopGestureHandlerPrivate *v37; // [rsp+78h] [rbp-1h] BYREF
  int v38; // [rsp+80h] [rbp+7h]
  int v39; // [rsp+84h] [rbp+Bh]
  struct IVirtualDesktopGestureHandlerPrivate *v40; // [rsp+88h] [rbp+Fh] BYREF
  int v41; // [rsp+90h] [rbp+17h]
  int v42; // [rsp+94h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v36 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v36);
  v11 = *((_DWORD *)this + 57);
  if ( v11 == 2 )
  {
    v12 = a5 + 35;
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 21) + 184LL))(
            *((_QWORD *)this + 21),
            v8,
            v12);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        466LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v13);
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 22) + 184LL))(
            *((_QWORD *)this + 22),
            v14,
            v12);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        467LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v15);
    }
    v31 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
    v32 = a3;
    v35 = &v31;
    v16 = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
    LODWORD(v37) = (int)(float)((float)((float)((float)(int)VirtualDesktopGestureWindow::GetScaleFactor(v17) * 28.0)
                                      + (float)v16)
                              * a4);
    HIDWORD(v37) = 0;
    v38 = (_DWORD)v37 + 1;
    v39 = 1;
    v18 = *((_QWORD *)this + 20);
    v33 = (struct IVirtualDesktopGestureHandlerPrivate **)v31;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
    v34 = v32;
    v20 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const____lambda_6a2847f209d66b4d08d504655ca3e0ac___lambda_c0d8e1709f705684b7fc3b88b56d28ed___(
            v18,
            (__int64)&v37,
            v12,
            v19,
            0,
            (__int64 *)&v33);
    v21 = (__int64)v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        475LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v20);
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IVirtualDesktopGestureHandlerPrivate *))(*(_QWORD *)a2 + 16LL))(a2);
      }
      return (unsigned int)v20;
    }
  }
  else if ( v11 == 5 && VirtualDesktopGestureWindow::ShowAndAnimateCustomWallpapers(v9, v8, v10) )
  {
    v31 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
    v32 = a3;
    v33 = &v31;
    LODWORD(v40) = (int)(float)((float)(*((_DWORD *)this + 48) - *((_DWORD *)this + 46)) * a4);
    HIDWORD(v40) = 0;
    v41 = (_DWORD)v40 + 1;
    v42 = 1;
    v23 = *((_QWORD *)this + 20);
    v37 = v31;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v37);
    v38 = v32;
    v20 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const____lambda_8b6332ece26b147aeb862ef6a363e0b0___lambda_b380b0a81cd678091ab35ee1fc3cc242___(
            v23,
            (__int64)&v40,
            v24,
            v25,
            0,
            (__int64 *)&v37);
    v26 = (__int64)v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        485LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v20);
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IVirtualDesktopGestureHandlerPrivate *))(*(_QWORD *)a2 + 16LL))(a2);
      }
      return (unsigned int)v20;
    }
  }
  else
  {
    v31 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
    v32 = a3;
    v33 = &v31;
    LODWORD(v37) = (int)(float)((float)(*((_DWORD *)this + 48) - *((_DWORD *)this + 46)) * a4);
    HIDWORD(v37) = 0;
    v38 = (_DWORD)v37 + 1;
    v39 = 1;
    v27 = *((_QWORD *)this + 20);
    v40 = v31;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v40);
    v41 = v32;
    v20 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const____lambda_7bba5397718b556fa4d56bb755ea96c8___lambda_3f2017e679634d121ef035a0678ae2ba___(
            v27,
            (__int64)&v37,
            v28,
            v29,
            0,
            (__int64 *)&v40);
    v30 = (__int64)v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        495LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v20);
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IVirtualDesktopGestureHandlerPrivate *))(*(_QWORD *)a2 + 16LL))(a2);
      }
      return (unsigned int)v20;
    }
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IVirtualDesktopGestureHandlerPrivate *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  return 0LL;
}
