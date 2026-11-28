/*
 * XREFs of _lambda_760615a86f7bbdefc07fe0e92a446f56_::operator() @ 0x18031F648
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___::Run @ 0x180320510 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x180151138 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802388C0 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$ActivateInstance@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18031DB24 (--$ActivateInstance@V-$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundat.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6885885eaa427a1552f9f056d1000c27___ @ 0x18031DBCC (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_IInspectable___HSTRING_______la.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_760615a86f7bbdefc07fe0e92a446f56_::operator()(unsigned int *a1)
{
  __int64 *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, __int64, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rsi
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-9h] BYREF
  int v13; // [rsp+48h] [rbp-1h] BYREF
  __int64 v14; // [rsp+50h] [rbp+7h] BYREF
  __int64 v15; // [rsp+58h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v14 = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"ContentManagement.ContentManagementService");
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent>>(
         *v2,
         &v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v13 = *a1;
    Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6885885eaa427a1552f9f056d1000c27___(
      &v15,
      (__int64)&v13);
    v12 = 0LL;
    v5 = v14;
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v14 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v7 = v15;
    v8 = v6(v5, *a1, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL), v15, 0LL, &v12);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v10 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
              v12,
              8u,
              v9);
      v4 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5B,
          (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v4;
}
