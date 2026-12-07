/*
 * XREFs of ?AsyncInvokeWithApplicationViewSerialization@CApplicationManager@@UEAAJPEAUIAsyncCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIScreenManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_78d9d294bca13c2c9c73145b005e9bab_::_lambda_78d9d294bca13c2c9c73145b005e9bab_
 *     CDelayIAMOperations::AddOperation__lambda_89b15346b9a0b70ecbf782b25fa4b82a___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::AsyncInvokeWithApplicationViewSerialization(
        CApplicationManager *this,
        struct IAsyncCallback *a2)
{
  int *v4; // rbx
  __int64 *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IAsyncCallback *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IAsyncCallback *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = (int *)*((_QWORD *)this + 61);
  v5 = lambda_78d9d294bca13c2c9c73145b005e9bab_::_lambda_78d9d294bca13c2c9c73145b005e9bab_(&v9, (__int64 *)&v8);
  LODWORD(v4) = CDelayIAMOperations::AddOperation__lambda_89b15346b9a0b70ecbf782b25fa4b82a___(v4, v5);
  Microsoft::WRL::ComPtr<IScreenManager>::~ComPtr<IScreenManager>(&v9);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (_DWORD)v4 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IAsyncCallback *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4911LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    return 2147942414LL;
  }
}
