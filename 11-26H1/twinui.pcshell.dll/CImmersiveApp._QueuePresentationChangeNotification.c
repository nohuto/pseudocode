/*
 * XREFs of ?_QueuePresentationChangeNotification@CImmersiveApp@@AEAAXW4IMMERSIVE_APPLICATION_PRESENTATION_CHANGE@@@Z
 * Callers:
 *     ?OnBackButtonUpdated@CImmersiveApp@@UEAAXXZ
 *     ?OnPresentedWindowChanged@CImmersiveApp@@UEAAXPEAUITaskWindow@@@Z
 *     ?OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_75e4ca8921e85407ecc8493838d76edb_::__lambda_75e4ca8921e85407ecc8493838d76edb_
 *     _lambda_75e4ca8921e85407ecc8493838d76edb_::_lambda_75e4ca8921e85407ecc8493838d76edb_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_75e4ca8921e85407ecc8493838d76edb___
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveApp::_QueuePresentationChangeNotification(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v11 = a2;
  v3 = *(_QWORD *)(a1 + 728);
  if ( v3 )
  {
    v12 = *(_QWORD *)(a1 + 728);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
    v10 = a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
    v4 = lambda_75e4ca8921e85407ecc8493838d76edb_::_lambda_75e4ca8921e85407ecc8493838d76edb_(
           (__int64)v8,
           &v12,
           &v10,
           &v11);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_75e4ca8921e85407ecc8493838d76edb___(
           v6,
           v5,
           *(_DWORD *)(a1 + 736),
           v4);
    lambda_75e4ca8921e85407ecc8493838d76edb_::__lambda_75e4ca8921e85407ecc8493838d76edb_(v8);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5296LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
        (const char *)(unsigned int)v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
