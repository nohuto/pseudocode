/*
 * XREFs of CShellChromeControls::_RunAsyncTask__lambda_a885b8bbcce5c6a90f84e9c86253ebf6___
 * Callers:
 *     ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351_____lambda_580593d61a9d95df0068f008844f1351___
 */

__int64 __fastcall CShellChromeControls::_RunAsyncTask__lambda_a885b8bbcce5c6a90f84e9c86253ebf6___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64 *, __int64 *); // rbx
  int v11; // eax
  volatile signed __int32 **v12; // rax
  __int64 v13; // rbx
  volatile signed __int32 *v14; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h] BYREF
  __int64 v25; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v27; // [rsp+98h] [rbp+28h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+38h] BYREF

  v2 = *a2;
  v28 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  v6 = v5(a2, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 311LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v6);
LABEL_8:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    return v7;
  }
  v19 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 32LL))(v28, &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 314LL;
    goto LABEL_5;
  }
  v9 = *a2;
  v27 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 232);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  v11 = v10(a2, &v27);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      318LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
    goto LABEL_8;
  }
  CWRLObjectWithGITSite::SiteUnk(a1, &v21);
  v23[1] = v19;
  v24 = v27;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
  v25 = v21;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
  v12 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351_____lambda_580593d61a9d95df0068f008844f1351___(
          &v20,
          v23);
  v13 = (__int64)*v12;
  *v12 = 0LL;
  v14 = v20;
  v22 = v13;
  if ( v20 )
  {
    v20 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v14);
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v13, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      324LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v7);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  v16 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v7;
}
