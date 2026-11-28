/*
 * XREFs of CShellChromeControls::_RunAsyncTask__lambda_a885b8bbcce5c6a90f84e9c86253ebf6___ @ 0x180096F24
 * Callers:
 *     ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x18016DF20 (-InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800317F0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351_____lambda_580593d61a9d95df0068f008844f1351___ @ 0x1800F4260 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_580593d61a9d9.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 *v12; // rax
  __int64 v13; // rbx
  volatile signed __int32 *v14; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v23[8]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h]
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  __int64 v26; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v28; // [rsp+98h] [rbp+28h] BYREF
  __int64 v29; // [rsp+A8h] [rbp+38h] BYREF

  v2 = *a2;
  v29 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  v6 = v5(a2, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v29);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 311LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v6);
LABEL_8:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    return v7;
  }
  v19 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 32LL))(v29, &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 314LL;
    goto LABEL_5;
  }
  v9 = *a2;
  v28 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 232);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  v11 = v10(a2, &v28);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13E,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    goto LABEL_8;
  }
  CWRLObjectWithGITSite::SiteUnk(a1, &v21);
  v24 = v19;
  v25 = v28;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
  v26 = v21;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v26);
  v12 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351_____lambda_580593d61a9d95df0068f008844f1351___(
                     &v20,
                     v23);
  v13 = *v12;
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
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  if ( (v7 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x144,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  v16 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v7;
}
