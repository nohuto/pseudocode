/*
 * XREFs of ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H_N@Z
 * Callers:
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z
 *     ?FinishTouchSwipe@VirtualDesktopGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1?$com_ptr_t@UIApplicationActivationManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudToLocalSwitchViaPointer@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z
 *     ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@IM_N@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     __std_minmax_element_4
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall VirtualDesktopGestureContext::Commit(
        VirtualDesktopGestureContext *this,
        struct IVirtualDesktopGestureHandlerPrivate *a2,
        int a3,
        bool a4)
{
  int v7; // edx
  int v8; // r14d
  int **v9; // rax
  __m128i v10; // xmm1
  double v11; // xmm2_8
  int v12; // ecx
  int v13; // eax
  double v14; // xmm3_8
  int v15; // edx
  int v16; // eax
  double v17; // xmm4_8
  int v18; // eax
  unsigned int v19; // r15d
  bool v20; // zf
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rdi
  int (__fastcall *v26)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)); // rbx
  __int64 (__fastcall **v27)(_QWORD, GUID *, __int64 *); // rax
  int v28; // eax
  __int64 *v29; // rcx
  int v30; // eax
  __int64 (__fastcall **v31)(__int64, GUID *, __int64 *); // rax
  int v32; // eax
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rcx
  __int64 (__fastcall **v36)(__int64, GUID *, _QWORD); // rax
  int v37; // eax
  __int64 *v38; // rcx
  __int64 (__fastcall **v39)(_QWORD, GUID *, __int64 *); // rax
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 *v43; // rcx
  __int64 v44; // rcx
  __int64 (__fastcall **v45)(__int64, GUID *, _QWORD); // rax
  int v46; // eax
  __int64 (__fastcall **v47)(_QWORD, GUID *, __int64 *); // rax
  int v48; // eax
  __int64 v49; // rdx
  __int64 *v50; // rcx
  __int64 (__fastcall **v51)(_QWORD, GUID *, __int64 *); // rax
  int v52; // eax
  __int64 v53; // rdx
  int v54; // eax
  __int64 v55; // rcx
  __int64 (__fastcall **v56)(__int64, GUID *, _QWORD); // rax
  int v57; // eax
  __int64 (__fastcall **v58)(_QWORD, GUID *, __int128 *); // rax
  int v59; // eax
  __int64 v60; // rdx
  VirtualDesktopGestureWindow **v61; // rbx
  VirtualDesktopGestureWindow **v62; // r15
  int v63; // eax
  unsigned int v64; // edi
  __int64 (__fastcall ***v66)(__int64, GUID *, __int64 *); // [rsp+38h] [rbp-89h] BYREF
  __int64 v67; // [rsp+40h] [rbp-81h] BYREF
  __int64 v68; // [rsp+48h] [rbp-79h] BYREF
  __int64 v69; // [rsp+50h] [rbp-71h] BYREF
  __int64 (__fastcall ***v70)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-69h] BYREF
  __int64 v71; // [rsp+60h] [rbp-61h] BYREF
  __int64 (__fastcall ***v72)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-59h] BYREF
  __int64 (__fastcall ***v73)(_QWORD, GUID *, __int128 *); // [rsp+70h] [rbp-51h] BYREF
  __int64 (__fastcall ***v74)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-49h] BYREF
  __int64 v75; // [rsp+80h] [rbp-41h] BYREF
  __int128 v76; // [rsp+88h] [rbp-39h] BYREF
  int v77; // [rsp+98h] [rbp-29h] BYREF
  int v78; // [rsp+9Ch] [rbp-25h] BYREF
  int v79; // [rsp+A0h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v80; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v81; // [rsp+B8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v7 = -a3;
  if ( !*((_BYTE *)this + 74) )
  {
    v7 = a3;
  }
  VirtualDesktopGestureContext::AddVelocityToHistory(this, v7);
  v8 = 0;
  v9 = (int **)_std_minmax_element_4(&v81, (__m128i *)this + 7, (__m128i *)((char *)this + 172), 1u);
  v10 = *(__m128i *)v9;
  v11 = (double)*((int *)this + 14);
  v12 = **v9;
  v13 = -v12;
  if ( v12 > 0 )
  {
    v13 = v12;
  }
  v14 = (double)v13 * 1000.0 / v11;
  v15 = *(_DWORD *)_mm_srli_si128(v10, 8).m128i_i32[0];
  v16 = -v15;
  if ( v15 > 0 )
  {
    v16 = v15;
  }
  v17 = (double)v16 * 1000.0 / v11;
  v18 = *((_DWORD *)this + 16);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)v18 / (float)*((int *)this + 14)) & _xmm) <= 0.25 )
  {
    if ( v14 >= 0.2 && v12 < 0 && v18 < 0 )
    {
      goto LABEL_15;
    }
    if ( v17 < 0.2 || v15 <= 0 || v18 <= 0 )
    {
      goto LABEL_79;
    }
  }
  if ( v18 < 0 )
  {
LABEL_15:
    v19 = 4;
    v20 = *((_BYTE *)this + 71) == 0;
    goto LABEL_17;
  }
  v19 = 3;
  v20 = *((_BYTE *)this + 70) == 0;
LABEL_17:
  if ( !v20 )
  {
    v74 = 0LL;
    v21 = *(_QWORD *)this;
    v22 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)this
                                                                                                  + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
    v23 = v22(v21, &v74);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1502LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v23);
LABEL_89:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
      return v24;
    }
    v66 = 0LL;
    v25 = *(_QWORD *)this;
    v26 = *(int (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))(**(_QWORD **)this + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
    if ( v26(v25, v74, v19, &v66) < 0 )
    {
      goto LABEL_78;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudToLocalSwitchViaPointer>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudToLocalSwitchViaPointer>::GetImpl'::`2'::impl) )
    {
      v67 = 0LL;
      v27 = *v74;
      v67 = 0LL;
      v28 = (*v27)(v74, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v67);
      v24 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1510LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v28);
LABEL_24:
        v29 = &v67;
LABEL_88:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
        goto LABEL_89;
      }
      v78 = 0;
      v30 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v67 + 56LL))(v67, &v78);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1512LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v30);
      }
      v68 = 0LL;
      v31 = *v66;
      v68 = 0LL;
      v32 = (*v31)((__int64)v66, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v68);
      v24 = v32;
      if ( v32 < 0 )
      {
        v33 = 1515LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v33,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v32);
LABEL_30:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v68);
        goto LABEL_24;
      }
      v77 = 0;
      v34 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v68 + 56LL))(v68, &v77);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1517LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v34);
      }
      if ( v77 && *((_QWORD *)this + 6) )
      {
        v70 = 0LL;
        v35 = *(_QWORD *)this;
        v36 = **(__int64 (__fastcall ****)(__int64, GUID *, _QWORD))this;
        v70 = 0LL;
        v37 = (*v36)(v35, &GUID_53f5ca0b_158f_4124_900c_057158060b27, &v70);
        v24 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1527LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v37);
LABEL_37:
          v38 = (__int64 *)&v70;
LABEL_38:
          wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>(v38);
          goto LABEL_30;
        }
        v71 = 0LL;
        v39 = *v70;
        v71 = 0LL;
        v40 = (*v39)(v70, &GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d, &v71);
        v24 = v40;
        if ( v40 < 0 )
        {
          v41 = 1529LL;
LABEL_41:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v41,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v40);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v71);
          goto LABEL_37;
        }
        (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*(_QWORD *)v71 + 328LL))(
          v71,
          v66);
        v81 = 0LL;
        v40 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int128 *))(*v66)[4])(
                v66,
                &v81);
        v24 = v40;
        if ( v40 < 0 )
        {
          v41 = 1533LL;
          goto LABEL_41;
        }
        v42 = *((_QWORD *)this + 6);
        v76 = v81;
        v40 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v42 + 88LL))(v42, &v76, 0LL);
        v24 = v40;
        if ( v40 < 0 )
        {
          v41 = 1534LL;
          goto LABEL_41;
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v71);
        v43 = (__int64 *)&v70;
        goto LABEL_57;
      }
      v44 = *(_QWORD *)this;
      if ( !v78 )
      {
        v32 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*(_QWORD *)v44 + 72LL))(
                v44,
                v66);
        v24 = v32;
        if ( v32 < 0 )
        {
          v33 = 1547LL;
          goto LABEL_29;
        }
        goto LABEL_58;
      }
      v72 = 0LL;
      v45 = *(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v44;
      v72 = 0LL;
      v46 = (*v45)(v44, &GUID_53f5ca0b_158f_4124_900c_057158060b27, &v72);
      v24 = v46;
      if ( v46 >= 0 )
      {
        v75 = 0LL;
        v47 = *v72;
        v75 = 0LL;
        v48 = (*v47)(v72, &GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d, &v75);
        v24 = v48;
        if ( v48 >= 0 )
        {
          v48 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v75 + 336LL))(v75, (__int64)v66, 2LL);
          v24 = v48;
          if ( v48 >= 0 )
          {
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v75);
            v43 = (__int64 *)&v72;
LABEL_57:
            wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>(v43);
LABEL_58:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v68);
            v50 = &v67;
            goto LABEL_76;
          }
          v49 = 1543LL;
        }
        else
        {
          v49 = 1542LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v49,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v48);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v75);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1540LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v46);
      }
      v38 = (__int64 *)&v72;
      goto LABEL_38;
    }
    v69 = 0LL;
    v51 = *v74;
    v69 = 0LL;
    v52 = (*v51)(v74, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v69);
    v24 = v52;
    if ( v52 < 0 )
    {
      v53 = 1553LL;
LABEL_86:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v53,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v52);
      goto LABEL_87;
    }
    v79 = 0;
    v54 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v69 + 56LL))(v69, &v79);
    if ( v54 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1555LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v54);
    }
    v55 = *(_QWORD *)this;
    if ( v79 )
    {
      v73 = 0LL;
      v56 = *(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v55;
      v73 = 0LL;
      v57 = (*v56)(v55, &GUID_53f5ca0b_158f_4124_900c_057158060b27, &v73);
      v24 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1560LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v57);
LABEL_68:
        wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>((__int64 *)&v73);
LABEL_87:
        v29 = &v69;
        goto LABEL_88;
      }
      *(_QWORD *)&v76 = 0LL;
      v58 = *v73;
      *(_QWORD *)&v76 = 0LL;
      v59 = (*v58)(v73, &GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d, &v76);
      v24 = v59;
      if ( v59 < 0 )
      {
        v60 = 1562LL;
LABEL_71:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v60,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v59);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v76);
        goto LABEL_68;
      }
      v59 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v76 + 336LL))(v76, (__int64)v66, 2LL);
      v24 = v59;
      if ( v59 < 0 )
      {
        v60 = 1563LL;
        goto LABEL_71;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v76);
      wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>((__int64 *)&v73);
    }
    else
    {
      v52 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*(_QWORD *)v55 + 72LL))(
              v55,
              v66);
      v24 = v52;
      if ( v52 < 0 )
      {
        v53 = 1567LL;
        goto LABEL_86;
      }
    }
    v50 = &v69;
LABEL_76:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v50);
    v8 = 1;
    if ( v19 == 4 )
    {
      v8 = -1;
    }
LABEL_78:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
  }
LABEL_79:
  *(_QWORD *)&v76 = *((_QWORD *)this + 1);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v76);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v80, (__int64 *)&v76, (__int64)&GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
  v61 = (VirtualDesktopGestureWindow **)*((_QWORD *)this + 10);
  v62 = &v61[*((_QWORD *)this + 11)];
  if ( v61 == v62 )
  {
LABEL_82:
    v64 = 0;
  }
  else
  {
    while ( 1 )
    {
      v63 = VirtualDesktopGestureWindow::Commit(*v61, a2, *((_DWORD *)this + 47), (float)v8, a4);
      v64 = v63;
      if ( v63 < 0 )
      {
        break;
      }
      if ( ++v61 == v62 )
      {
        goto LABEL_82;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1591LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v63);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v80);
  return v64;
}
