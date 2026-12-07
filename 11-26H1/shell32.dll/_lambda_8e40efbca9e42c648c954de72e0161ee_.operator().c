/*
 * XREFs of ??R_lambda_8e40efbca9e42c648c954de72e0161ee_@@QEBA@XZ
 * Callers:
 *     ?GetReasonMarkerType@PiiSafeShellitemParsingNameProperties@@CANQEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _lambda_8e40efbca9e42c648c954de72e0161ee_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, PVOID, __int64 *); // rbx
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-49h] BYREF
  __int64 v18; // [rsp+38h] [rbp-31h]
  __int64 v19; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  __int64 v21; // [rsp+50h] [rbp-19h] BYREF
  __int64 v22; // [rsp+58h] [rbp-11h] BYREF
  HSTRING_HEADER v23; // [rsp+60h] [rbp-9h] BYREF
  __int64 v24; // [rsp+78h] [rbp+Fh]
  HSTRING_HEADER v25; // [rsp+80h] [rbp+17h] BYREF
  __int64 v26; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v22 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v2 = v18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  ActivationFactory = RoGetActivationFactory(v2, (__int64)&GUID_2289f159_54de_45d8_abcc_22603fa066a0, (__int64)&v22);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v19 = 0LL;
    v5 = v22;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v22 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)a1);
    v8 = v6(v5, v7[1].Reserved.Reserved1, &v19);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v23, L"Badge", 6u, 5u);
      v20 = 0LL;
      v9 = v19;
      v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v11 = v10(v9, v24, &v20);
      v4 = v11;
      if ( v11 >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v25, L"Type", 5u, 4u);
        v21 = 0LL;
        v12 = v20;
        v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v20 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        v14 = v13(v12, v26, &v21);
        v4 = v14;
        if ( v14 >= 0 )
        {
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 72LL))(v21, *(_QWORD *)(a1 + 8));
          v4 = v14;
          if ( v14 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            v26 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            v24 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            v4 = 0;
            goto LABEL_15;
          }
          v15 = 1538LL;
        }
        else
        {
          v15 = 1536LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        v26 = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1532LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
          (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v24 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1528LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1525LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
      (const char *)(unsigned int)ActivationFactory);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v4;
}
