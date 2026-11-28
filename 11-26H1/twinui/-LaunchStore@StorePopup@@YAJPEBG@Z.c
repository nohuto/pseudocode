/*
 * XREFs of ?LaunchStore@StorePopup@@YAJPEBG@Z @ 0x1803504F0
 * Callers:
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x18035048C (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009E930 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180126D14 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180127178 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z @ 0x18019BED0 (--$-0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StorePopup::LaunchStore(StorePopup *this, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PVOID, int *); // rdi
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, int *); // rdi
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD); // rdi
  HRESULT v16; // edx
  __int64 v17; // r8
  int v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  const wchar_t *v23; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  WCHAR sourceString[120]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v21 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v20 = 0LL;
  v23 = L"ms-windows-store://settings/";
  v22 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v25,
         &v21);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( this )
    {
      v3 = StringCchPrintfW((unsigned __int16 *)sourceString, 114LL, L"ms-windows-store://pdp/?PFN=%s", this);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 164LL;
        goto LABEL_6;
      }
      v10 = v21;
      v11 = *(__int64 (__fastcall **)(__int64, PVOID, int *))(*(_QWORD *)v21 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v19);
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString, v12);
      v3 = v11(v10, v13[1].Reserved.Reserved1, v19);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 165LL;
        goto LABEL_6;
      }
    }
    else
    {
      v6 = v21;
      v7 = *(__int64 (__fastcall **)(__int64, PVOID, int *))(*(_QWORD *)v21 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v19);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v23, v8);
      v3 = v7(v6, v9[1].Reserved.Reserved1, v19);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 157LL;
        goto LABEL_6;
      }
    }
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Launcher",
      0x18u,
      0x17u);
    v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(v25, &v22);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v14 = v22;
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      v3 = v15(v14, *(_QWORD *)v19, &v20);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
               v20,
               v16,
               v17);
        v4 = v3;
        if ( v3 >= 0 )
        {
          v4 = 0;
          goto LABEL_18;
        }
        v5 = 170LL;
      }
      else
      {
        v5 = 169LL;
      }
    }
    else
    {
      v5 = 168LL;
    }
  }
  else
  {
    v5 = 152LL;
  }
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
    (const char *)(unsigned int)v3);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  return v4;
}
