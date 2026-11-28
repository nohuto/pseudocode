/*
 * XREFs of ??$ForEachBranch@V_lambda_b801ad0cccaab1c0ccca30014055c66f_@@@CBranchListJsonDescriptor@@QEBAJAEBV_lambda_b801ad0cccaab1c0ccca30014055c66f_@@@Z @ 0x18019BBB8
 * Callers:
 *     ?_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x18019DD08 (-_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800BE890 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019B9E0 (--$As@U-$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@-$ComPtr@UI.c)
 *     _lambda_b801ad0cccaab1c0ccca30014055c66f_::operator() @ 0x18019C5AC (_lambda_b801ad0cccaab1c0ccca30014055c66f_--operator().c)
 */

__int64 __fastcall CBranchListJsonDescriptor::ForEachBranch<_lambda_b801ad0cccaab1c0ccca30014055c66f_>(
        __int64 *a1,
        int a2)
{
  unsigned int v3; // r15d
  int v5; // edi
  int v6; // ebx
  unsigned int v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rsi
  HSTRING v17; // rbx
  unsigned int StringRawBuffer; // edi
  unsigned int v19; // eax
  int v20; // r9d
  int v21; // eax
  _BYTE v22[8]; // [rsp+30h] [rbp-39h] BYREF
  HSTRING string; // [rsp+38h] [rbp-31h] BYREF
  __int64 v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h] BYREF
  __int64 v26; // [rsp+50h] [rbp-19h] BYREF
  HSTRING v27; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v28[4]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  string = 0LL;
  v3 = 0;
  v5 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
         a1,
         (__int64 *)&string);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(HSTRING, __int64 *))(*(_QWORD *)string + 56LL))(string, &v24);
    if ( v5 >= 0 )
      v3 = v24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  v6 = v5;
  if ( v5 < 0 )
    return (unsigned int)v5;
  v8 = 0;
  if ( v3 )
  {
    while ( 1 )
    {
      v9 = *a1;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v8, &v24);
      if ( v6 < 0 )
        break;
      v10 = v24;
      v27 = 0LL;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v28,
        (const WCHAR *)CBranchListJsonDescriptor::_s_BranchNameTag);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v10 + 80LL))(v10, v28[0], &v27);
      if ( v6 < 0 )
        goto LABEL_22;
      v11 = v24;
      v22[0] = 0;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v28,
        (const WCHAR *)CBranchListJsonDescriptor::_s_BranchFlightingDisabledTag);
      (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v11 + 96LL))(v11, v28[0], v22);
      v12 = v24;
      string = 0LL;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v28,
        (const WCHAR *)CBranchListJsonDescriptor::_s_BranchMigrateTag);
      if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v12 + 80LL))(v12, v28[0], &string) < 0 )
        Windows::Internal::String::Initialize(&string, &pszDefault, 0);
      v13 = v24;
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v28,
        (const WCHAR *)CBranchListJsonDescriptor::_s_BranchRingsTag);
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 72LL))(v13, v28[0], &v25);
      v6 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          66LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\branchlistjsondescriptor.h",
          (const char *)(unsigned int)v14);
        goto LABEL_21;
      }
      v26 = 0LL;
      v15 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
              &v25,
              &v26);
      v6 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          70LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\branchlistjsondescriptor.h",
          (const char *)(unsigned int)v15);
        goto LABEL_19;
      }
      v16 = v26;
      v17 = v27;
      StringRawBuffer = (unsigned int)WindowsGetStringRawBuffer(string, 0LL);
      v19 = (unsigned int)WindowsGetStringRawBuffer(v17, 0LL);
      LOBYTE(v20) = v22[0];
      v21 = lambda_b801ad0cccaab1c0ccca30014055c66f_::operator()(a2, v19, StringRawBuffer, v20, v16);
      v6 = v21;
      if ( v21 == -2147467260 )
      {
        v6 = 0;
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        Windows::Internal::String::~String(&string);
LABEL_22:
        Windows::Internal::String::~String(&v27);
        break;
      }
      if ( v21 < 0 )
        goto LABEL_19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Windows::Internal::String::~String(&string);
      Windows::Internal::String::~String(&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      if ( ++v8 >= v3 )
        return (unsigned int)v6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  return (unsigned int)v6;
}
