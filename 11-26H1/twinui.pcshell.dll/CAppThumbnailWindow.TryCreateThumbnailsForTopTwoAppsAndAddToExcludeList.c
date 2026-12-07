/*
 * XREFs of ?TryCreateThumbnailsForTopTwoAppsAndAddToExcludeList@CAppThumbnailWindow@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callers:
 *     ?CreateAppThumbnail@CAppThumbnailWindow@@IEAAJXZ
 * Callees:
 *     ??$emplace_back@AEAPEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAAEAPEAUHWND__@@AEAPEAU2@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CreateThumbnailAppWithChilden@CAppThumbnailWindow@@AEAAJPEAUHWND__@@PEAPEAUIDCompThumbnail@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetTopTwoApplicationViews@CAppThumbnailWindow@@AEAAXPEAPEAUIApplicationView@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppThumbnailWindow::TryCreateThumbnailsForTopTwoAppsAndAddToExcludeList(
        CAppThumbnailWindow *this,
        __int64 a2)
{
  HWND v3; // rsi
  HWND v4; // r14
  struct IApplicationView *v5; // rdx
  __int64 WindowForView; // rax
  __int64 v7; // rbx
  int ThumbnailAppWithChilden; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  _QWORD *v11; // r12
  _QWORD *v12; // r15
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  HWND v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  ApplicationViewHelpers *v21; // [rsp+80h] [rbp+50h] BYREF
  ApplicationViewHelpers *v22; // [rsp+88h] [rbp+58h] BYREF

  v3 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  CAppThumbnailWindow::TryGetTopTwoApplicationViews(this, &v22, &v21);
  if ( v22 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v22,
                      v5);
    v3 = (HWND)WindowForView;
    v18 = WindowForView;
    v7 = WindowForView;
  }
  else
  {
    WindowForView = 0LL;
    v7 = 0LL;
  }
  if ( v21 )
  {
    v4 = (HWND)ApplicationViewHelpers::GetWindowForView(
                 (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v21,
                 v5);
    v17 = v4;
    WindowForView = v7;
  }
  if ( WindowForView && v4 )
  {
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 52);
    ThumbnailAppWithChilden = CAppThumbnailWindow::CreateThumbnailAppWithChilden(
                                this,
                                v3,
                                (struct IDCompThumbnail **)this + 52);
    v9 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v10 = 524LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
        (const char *)(unsigned int)ThumbnailAppWithChilden);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
      return v9;
    }
    v11 = (_QWORD *)((char *)this + 432);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 54);
    ThumbnailAppWithChilden = CAppThumbnailWindow::CreateThumbnailAppWithChilden(
                                this,
                                v3,
                                (struct IDCompThumbnail **)this + 54);
    v9 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v10 = 525LL;
      goto LABEL_20;
    }
    v12 = (_QWORD *)((char *)this + 448);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 56);
    ThumbnailAppWithChilden = CAppThumbnailWindow::CreateThumbnailAppWithChilden(
                                this,
                                v4,
                                (struct IDCompThumbnail **)this + 56);
    v9 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v10 = 526LL;
      goto LABEL_20;
    }
    wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
      (__int64 *)this + 71,
      (__int64 *)&v22);
    wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
      (__int64 *)this + 72,
      (__int64 *)&v21);
    *((_QWORD *)this + 73) = v3;
    *((_QWORD *)this + 74) = v4;
    LOBYTE(v13) = 1;
    ThumbnailAppWithChilden = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v11 + 152LL))(
                                *v11,
                                *((_QWORD *)this + 8),
                                v13);
    v9 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v10 = 542LL;
      goto LABEL_20;
    }
    LOBYTE(v14) = 1;
    ThumbnailAppWithChilden = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v12 + 152LL))(
                                *v12,
                                *v11,
                                v14);
    v9 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v10 = 543LL;
      goto LABEL_20;
    }
    LOBYTE(v15) = 1;
    ThumbnailAppWithChilden = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 52) + 152LL))(
                                *((_QWORD *)this + 52),
                                *v12,
                                v15);
    v9 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v10 = 544LL;
      goto LABEL_20;
    }
    std::vector<HWND__ *>::emplace_back<HWND__ * &>(a2, &v18);
    std::vector<HWND__ *>::emplace_back<HWND__ * &>(a2, (__int64 *)&v17);
    *((_QWORD *)this + 22) = v17;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
  return 0LL;
}
