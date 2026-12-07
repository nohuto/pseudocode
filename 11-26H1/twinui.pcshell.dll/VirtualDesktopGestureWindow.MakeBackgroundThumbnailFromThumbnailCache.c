/*
 * XREFs of ?MakeBackgroundThumbnailFromThumbnailCache@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@PEAUIVirtualDesktop@@PEAUHSTRING__@@UtagRECT@@PEAPEAU2@@Z
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@IEAAJPEA_NIUtagRECT@@@Z
 *     ?CreateAdjacentDesktop@VirtualDesktopHotKeyWindow@@AEAAJPEA_NPEAUIVirtualDesktop@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@IUtagRECT@@@Z
 * Callees:
 *     ??$copy_to@UIApplicationView@@@?$com_ptr_t@UIApplicationView@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIApplicationView@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetWallpaperPositionData@VirtualDesktopGestureWindow@@IEAAJHHAEAUWallpaperPositionData@1@@Z
 *     ?Release@?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o_ceilf_0
 *     BindCtx_CreateWithObjectParam
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromThumbnailCache(
        volatile signed __int32 **this,
        struct IDCompThumbnail *a2,
        __int64 (__fastcall ***a3)(struct IVirtualDesktop *, GUID *, __int64 *),
        HSTRING a4,
        struct tagRECT *a5,
        struct IDCompThumbnail **a6)
{
  volatile signed __int32 **v9; // r15
  volatile signed __int32 *v10; // rdx
  volatile signed __int32 *v11; // rcx
  BOOL v12; // ebx
  HRESULT v13; // eax
  __int64 v14; // rdx
  CDummyUnknown *v15; // rcx
  unsigned int v16; // ebx
  int v17; // eax
  const WCHAR *StringRawBuffer; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // r8
  volatile signed __int32 *v23; // rdi
  __int64 (__fastcall *v24)(volatile signed __int32 *, struct IDCompThumbnail *, __int64, __int64, GUID *, __int64 *); // rbx
  volatile signed __int32 *v25; // rdi
  __int64 (__fastcall *v26)(volatile signed __int32 *, struct IDCompThumbnail *, _QWORD, HANDLE, GUID *, __int64 *); // rbx
  DWORD SysColor; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 (__fastcall **v30)(struct IVirtualDesktop *, GUID *, __int64 *); // rax
  int v31; // eax
  int v32; // eax
  __int64 v34; // [rsp+40h] [rbp-C0h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp-B8h] BYREF
  void *v36; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE h; // [rsp+58h] [rbp-A8h] BYREF
  int v38[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-98h] BYREF
  UINT32 length; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+74h] [rbp-8Ch] BYREF
  int v42; // [rsp+78h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  float v44; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+8Ch] [rbp-74h]
  int v46; // [rsp+94h] [rbp-6Ch]
  struct IDCompThumbnail *v47; // [rsp+98h] [rbp-68h]
  _QWORD *v48; // [rsp+A0h] [rbp-60h]
  _OWORD pv[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v50[17]; // [rsp+C8h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v47 = a2;
  v48 = a6;
  *a6 = 0LL;
  v9 = this + 39;
  v10 = (volatile signed __int32 *)*((_QWORD *)tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>>((struct wil::details::IFailureCallback *)v50)
                                   + 7);
  v11 = *v9;
  *v9 = v10;
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 70);
  }
  if ( v11 )
  {
    tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>::Release(v11);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>::~test_watcher<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>((__int64)v50);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>::operator->(
                 this + 39,
                 (volatile signed __int32 **)&h)
  + 68) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>::~test_data_control<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>((volatile signed __int32 **)&h);
  v12 = *((_DWORD *)this + 57) != 2;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>::operator->(
                 this + 39,
                 (volatile signed __int32 **)&h)
  + 69) = v12;
  tip2::test_data_control<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>::~test_data_control<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>((volatile signed __int32 **)&h);
  ppv = 0LL;
  v13 = CoCreateInstance(
          &GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f,
          0LL,
          1u,
          &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
          &ppv);
  v16 = v13;
  if ( v13 >= 0 )
  {
    pbc = 0LL;
    v17 = BindCtx_CreateWithObjectParam(v15, v14, &pbc);
    v16 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1150LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v17);
LABEL_9:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pbc);
      goto LABEL_37;
    }
    v34 = 0LL;
    length = 0;
    v36 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a4, &length);
    if ( SHCreateItemFromParsingName(StringRawBuffer, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v36) < 0 )
    {
      v25 = this[7];
      v26 = *(__int64 (__fastcall **)(volatile signed __int32 *, struct IDCompThumbnail *, _QWORD, HANDLE, GUID *, __int64 *))(*(_QWORD *)v25 + 104LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v34);
      LODWORD(h) = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
      HIDWORD(h) = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
      SysColor = GetSysColor(1);
      v28 = v26(v25, v47, SysColor, h, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v34);
      v16 = v28;
      if ( v28 < 0 )
      {
        v29 = 1235LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v28);
        goto LABEL_15;
      }
      v30 = *a3;
      v39 = 0LL;
      v31 = (*v30)((struct IVirtualDesktop *)a3, &GUID_c9be252c_e386_425e_b33c_ca422112f51f, &v39);
      v16 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1237LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v31);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v39);
        goto LABEL_15;
      }
      v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 40LL))(v39, 0LL);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1238LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v32);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v39);
    }
    else
    {
      *(_QWORD *)v38 = 0LL;
      v19 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
              ppv,
              v36,
              (unsigned int)(*((_DWORD *)this + 48) - *((_DWORD *)this + 46)),
              0LL,
              v38,
              0LL,
              0LL);
      v16 = v19;
      if ( v19 < 0 )
      {
        v20 = 1158LL;
LABEL_13:
        v21 = (unsigned int)v19;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v21);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v38);
LABEL_15:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
        goto LABEL_9;
      }
      h = 0LL;
      v19 = (*(__int64 (__fastcall **)(_QWORD, HANDLE *))(**(_QWORD **)v38 + 24LL))(*(_QWORD *)v38, &h);
      v16 = v19;
      if ( v19 < 0 )
      {
        v20 = 1161LL;
        goto LABEL_13;
      }
      memset(pv, 0, sizeof(pv));
      if ( !GetObjectW(h, 32, pv) )
      {
        v16 = -2147467259;
        v21 = 2147500037LL;
        v20 = 1164LL;
        goto LABEL_14;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::GetImpl'::`2'::impl,
        1u,
        v22);
      v44 = 1.0;
      v45 = 1065353216LL;
      v46 = 0;
      VirtualDesktopGestureWindow::GetWallpaperPositionData(
        (VirtualDesktopGestureWindow *)this,
        SDWORD1(pv[0]),
        SDWORD2(pv[0]),
        (struct VirtualDesktopGestureWindow::WallpaperPositionData *)&v44);
      v41 = (int)o_ceilf_0((float)SDWORD1(pv[0]) * v44);
      v42 = (int)o_ceilf_0((float)SDWORD2(pv[0]) * *(float *)&v45);
      v23 = this[7];
      v24 = *(__int64 (__fastcall **)(volatile signed __int32 *, struct IDCompThumbnail *, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v23 + 72LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v34);
      LODWORD(v39) = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
      HIDWORD(v39) = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
      v19 = v24(v23, v47, v39, 1LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v34);
      v16 = v19;
      if ( v19 < 0 )
      {
        v20 = 1176LL;
        goto LABEL_13;
      }
      v50[0] = &h;
      v50[1] = &v44;
      v50[2] = &v41;
      v50[3] = &v42;
      v50[4] = pv;
      v50[5] = this;
      (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)v34 + 88LL))(
        v34,
        LambdaCustomPaintProc__lambda_70d3d76be534cc2712feb6e91d0be2f1__HDC___,
        v50);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v38);
    }
    v28 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v34 + 24LL))(
            v34,
            a5,
            0LL,
            0LL);
    v16 = v28;
    if ( v28 >= 0 )
    {
      if ( *((_DWORD *)this + 57) != 5
        || (v28 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v34 + 40LL))(
                    v34,
                    a5,
                    0LL,
                    0LL),
            v16 = v28,
            v28 >= 0) )
      {
        wil::com_ptr_t<IApplicationView,wil::err_returncode_policy>::copy_to<IApplicationView>(&v34, v48);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 39);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pbc);
        v16 = 0;
        goto LABEL_37;
      }
      v29 = 1247LL;
    }
    else
    {
      v29 = 1241LL;
    }
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1147LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v13);
LABEL_37:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return v16;
}
