/*
 * XREFs of _lambda_04248051689ef0e7d1c638f5bd4b2530_::_lambda_04248051689ef0e7d1c638f5bd4b2530__0
 * Callers:
 *     ?MakeBackgroundThumbnailFromWallpaperPathAsync@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@UtagRECT@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@I0@Z
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??0?$com_ptr_t@VVirtualDesktopGestureWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVVirtualDesktopGestureWindow@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_04248051689ef0e7d1c638f5bd4b2530_::_lambda_04248051689ef0e7d1c638f5bd4b2530__0(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3,
        _OWORD *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        _QWORD *a9,
        _QWORD *a10,
        int a11,
        __int64 *a12)
{
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax

  wil::com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>::com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>(
    (_QWORD *)a1,
    *a2);
  *(_OWORD *)(a1 + 8) = *a3;
  *(_OWORD *)(a1 + 24) = *a4;
  v15 = *a5;
  *a5 = 0LL;
  *(_QWORD *)(a1 + 40) = v15;
  v16 = *a6;
  *a6 = 0LL;
  *(_QWORD *)(a1 + 48) = v16;
  v17 = *a7;
  *a7 = 0LL;
  *(_QWORD *)(a1 + 56) = v17;
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    (_QWORD *)(a1 + 64),
    (struct IInspectable *)*a8);
  *(_QWORD *)(a1 + 72) = *a9;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  v18 = a10[1];
  if ( v18 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
  }
  *(_QWORD *)(a1 + 80) = *a10;
  *(_QWORD *)(a1 + 88) = a10[1];
  *(_DWORD *)(a1 + 96) = a11;
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    (_QWORD *)(a1 + 104),
    (struct IInspectable *)*a12);
  return a1;
}
