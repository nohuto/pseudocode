/*
 * XREFs of ?MakeFileTokenFromPath@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180137ABC
 * Callers:
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012E988 (-CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x18012EDF0 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18012AFF8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall MakeFileTokenFromPath(const WCHAR *a1, __int64 a2)
{
  int ActivationFactory; // eax
  unsigned int v4; // r8d
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v13; // edx
  __int64 v14; // r8
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, HSTRING *); // rdi
  int v19; // eax
  PCWSTR StringRawBuffer; // rax
  int v21; // eax
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v24; // [rsp+28h] [rbp-58h] BYREF
  __int64 v25; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v28; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v30; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v28 = a1;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  string = 0LL;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Storage.StorageFile",
    0x1Cu,
    0x1Bu);
  ActivationFactory = RoGetActivationFactory(v30, &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v27);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v6 = (unsigned int)ActivationFactory;
    v7 = 337LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)v6);
    goto LABEL_16;
  }
  v8 = v27;
  v9 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v27 + 48LL);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v28, v4);
  v11 = v9(v8, v10[1].Reserved.Reserved1, &v26);
  v5 = v11;
  if ( v11 < 0 )
  {
    v6 = (unsigned int)v11;
    v7 = 338LL;
    goto LABEL_15;
  }
  v12 = v26;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
         v12,
         v13,
         v14);
  if ( v5 < 0
    || (v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v12)[8])(
               v12,
               &v24),
        v5 < 0) )
  {
    v6 = (unsigned int)v5;
    v7 = 339LL;
    goto LABEL_15;
  }
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.SharedStorageAccessManager",
    0x41u,
    0x40u);
  v15 = v30;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v16 = RoGetActivationFactory(v15, &GUID_c6132ada_34b1_4849_bd5f_d09fee3158c5, &v25);
  v5 = v16;
  if ( v16 < 0 )
  {
    v6 = (unsigned int)v16;
    v7 = 341LL;
    goto LABEL_15;
  }
  v17 = v25;
  v18 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v25 + 48LL);
  WindowsDeleteString(string);
  string = 0LL;
  v19 = v18(v17, v24, &string);
  v5 = v19;
  if ( v19 < 0 )
  {
    v6 = (unsigned int)v19;
    v7 = 342LL;
    goto LABEL_15;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          a2,
          (__int64)StringRawBuffer,
          0xFFFFFFFFFFFFFFFFuLL);
  v5 = v21;
  if ( v21 < 0 )
  {
    v6 = (unsigned int)v21;
    v7 = 343LL;
    goto LABEL_15;
  }
  v5 = 0;
LABEL_16:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  return (unsigned int)v5;
}
