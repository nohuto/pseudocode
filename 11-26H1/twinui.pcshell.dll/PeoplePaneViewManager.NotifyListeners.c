/*
 * XREFs of ?NotifyListeners@PeoplePaneViewManager@@AEAAXW4PeoplePaneViewChange@@PEBGH@Z
 * Callers:
 *     ?AddedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?FocusApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?HandleViewReady@PeoplePaneViewManager@@AEAAJHAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 *     ?RemovedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z
 *     ?PeoplePaneViewChanged_@CommonPeopleTelemetry@@QEBAXW4PeoplePaneViewChange@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4f9db91f7b3ef4e45d712402b4d08f96_::_lambda_4f9db91f7b3ef4e45d712402b4d08f96_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4f9db91f7b3ef4e45d712402b4d08f96_____lambda_4f9db91f7b3ef4e45d712402b4d08f96___
 */

// Hidden C++ exception states: #wind=1
void __fastcall PeoplePaneViewManager::NotifyListeners(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v7; // rcx
  _DWORD *v8; // r9
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // edi
  volatile signed __int32 **v13; // rax
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rcx
  LPVOID v16[3]; // [rsp+38h] [rbp-19h] BYREF
  char v17; // [rsp+50h] [rbp-1h]
  _BYTE v18[16]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v19[64]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  volatile signed __int32 *v21; // [rsp+B8h] [rbp+67h] BYREF
  int v22; // [rsp+C0h] [rbp+6Fh] BYREF
  int v23; // [rsp+D0h] [rbp+7Fh] BYREF

  v23 = a4;
  v22 = a2;
  v8 = (_DWORD *)wil::details::static_lazy<CommonPeopleTelemetry>::get(
                   a1,
                   (void (__cdecl *)())_lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_)[1];
  if ( v8 && *v8 )
  {
    wil::details::static_lazy<CommonPeopleTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
    CommonPeopleTelemetry::PeoplePaneViewChanged_(v9, a2);
  }
  memset(v16, 0, sizeof(v16));
  v17 = 0;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v16,
          a3,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1021LL,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = lambda_4f9db91f7b3ef4e45d712402b4d08f96_::_lambda_4f9db91f7b3ef4e45d712402b4d08f96_(
          (__int64)v18,
          a1,
          &v22,
          (__int64 *)v16,
          &v23);
  v12 = *(_DWORD *)(a1 + 516);
  v13 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4f9db91f7b3ef4e45d712402b4d08f96_____lambda_4f9db91f7b3ef4e45d712402b4d08f96___(
          &v21,
          v11);
  v14 = (__int64)*v13;
  *v13 = 0LL;
  v15 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v15);
  }
  SHTaskPoolQueueTask(0LL, 2LL, v12, 0LL, v14, 0LL);
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
}
