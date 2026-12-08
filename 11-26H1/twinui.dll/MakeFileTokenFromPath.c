/*
 * XREFs of ?MakeFileTokenFromPath@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 * Callers:
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall MakeFileTokenFromPath(const WCHAR *a1, LPVOID *a2)
{
  int ActivationFactory; // eax
  int v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v12; // edx
  __int64 v13; // r8
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, HSTRING *); // rdi
  int v18; // eax
  PCWSTR StringRawBuffer; // rax
  int v20; // eax
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v23; // [rsp+28h] [rbp-58h] BYREF
  __int64 v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v27; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v27 = a1;
  v26 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  string = 0LL;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Storage.StorageFile",
    0x1Cu,
    0x1Bu);
  ActivationFactory = RoGetActivationFactory(v29, (__int64)&GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, (__int64)&v26);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v5 = (unsigned int)ActivationFactory;
    v6 = 337LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)v5);
    goto LABEL_16;
  }
  v7 = v26;
  v8 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v26 + 48LL);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v27);
  v10 = v8(v7, v9[1].Reserved.Reserved1, &v25);
  v4 = v10;
  if ( v10 < 0 )
  {
    v5 = (unsigned int)v10;
    v6 = 338LL;
    goto LABEL_15;
  }
  v11 = v25;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
         v11,
         v12,
         v13);
  if ( v4 < 0
    || (v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v11)[8])(
               v11,
               &v23),
        v4 < 0) )
  {
    v5 = (unsigned int)v4;
    v6 = 339LL;
    goto LABEL_15;
  }
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.SharedStorageAccessManager",
    0x41u,
    0x40u);
  v14 = v29;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v15 = RoGetActivationFactory(v14, (__int64)&GUID_c6132ada_34b1_4849_bd5f_d09fee3158c5, (__int64)&v24);
  v4 = v15;
  if ( v15 < 0 )
  {
    v5 = (unsigned int)v15;
    v6 = 341LL;
    goto LABEL_15;
  }
  v16 = v24;
  v17 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v24 + 48LL);
  WindowsDeleteString(string);
  string = 0LL;
  v18 = v17(v16, v23, &string);
  v4 = v18;
  if ( v18 < 0 )
  {
    v5 = (unsigned int)v18;
    v6 = 342LL;
    goto LABEL_15;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          a2,
          (__int64)StringRawBuffer,
          (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
  v4 = v20;
  if ( v20 < 0 )
  {
    v5 = (unsigned int)v20;
    v6 = 343LL;
    goto LABEL_15;
  }
  v4 = 0;
LABEL_16:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  return (unsigned int)v4;
}
