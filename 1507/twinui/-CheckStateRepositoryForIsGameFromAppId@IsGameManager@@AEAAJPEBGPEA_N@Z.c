/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N@Z @ 0x1800384D8
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEA_N1@Z @ 0x180039320 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEA_N1@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051560 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180051E04 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180051E3C (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18007C83C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z @ 0x1802002C0 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        CallerIdentity *a2,
        bool *a3)
{
  void *v5; // r15
  HSTRING v6; // rdi
  __int64 v7; // r14
  __int64 v8; // rsi
  int ActivationFactory; // eax
  unsigned __int16 **v10; // r8
  int v11; // esi
  int PackageFullNameFromAppId; // eax
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // rsi
  __int64 v17; // r14
  __int64 v18; // rsi
  unsigned int v19; // r14d
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // rdi
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // rsi
  int v28; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v30; // rsi
  int v31; // eax
  int v32; // eax
  bool v33; // zf
  int updated; // eax
  __int64 v35; // rdx
  int v36; // [rsp+28h] [rbp-89h]
  char v37[8]; // [rsp+38h] [rbp-79h] BYREF
  __int64 v38; // [rsp+40h] [rbp-71h] BYREF
  __int64 v39; // [rsp+48h] [rbp-69h] BYREF
  __int64 v40; // [rsp+50h] [rbp-61h] BYREF
  __int64 v41; // [rsp+58h] [rbp-59h] BYREF
  __int64 v42; // [rsp+60h] [rbp-51h] BYREF
  HSTRING v43; // [rsp+68h] [rbp-49h] BYREF
  unsigned int v44; // [rsp+70h] [rbp-41h] BYREF
  int v45[2]; // [rsp+78h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-31h] BYREF
  __int64 v47; // [rsp+88h] [rbp-29h]
  __int64 v48; // [rsp+90h] [rbp-21h]
  HSTRING v49; // [rsp+98h] [rbp-19h] BYREF
  IsGameManager *v50; // [rsp+A0h] [rbp-11h]
  __int64 v51; // [rsp+A8h] [rbp-9h]
  HSTRING string; // [rsp+B0h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v51 = -2LL;
  v50 = this;
  v41 = 0LL;
  v42 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v5 = 0LL;
  pv = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v6 = 0LL;
  v49 = 0LL;
  *a3 = 0;
  v7 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"Windows.Internal.StateRepository.Package");
  v8 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  ActivationFactory = RoGetActivationFactory(v7, &GUID_866d8ab1_f714_4bb9_bf47_068f4c8ea4dd, &v42);
  v11 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 764LL;
LABEL_43:
    v26 = (unsigned int)ActivationFactory;
    goto LABEL_44;
  }
  v47 = -1LL;
  v48 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, (const unsigned __int16 *)&pv, v10);
  v11 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2FE,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)PackageFullNameFromAppId,
      v36);
    v5 = pv;
    goto LABEL_22;
  }
  v5 = pv;
  if ( pv )
  {
    v11 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v49, (const unsigned __int16 *)pv);
    v6 = v49;
  }
  else
  {
    v11 = -2147467261;
  }
  if ( v11 < 0 )
  {
    v26 = (unsigned int)v11;
    v25 = 768LL;
LABEL_44:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v26,
      v36);
    goto LABEL_22;
  }
  v13 = v42;
  v14 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v13 + 400LL))(
                        v13,
                        0LL,
                        v6,
                        &v41);
  v11 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 769LL;
    goto LABEL_43;
  }
  v15 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                     &string,
                     L"Windows.Internal.StateRepository.PackagePolicy");
  v16 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  ActivationFactory = RoGetActivationFactory(v15, &GUID_d52a59bd_3267_436c_8388_c0d4ecbc7c9b, &v39);
  v11 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 772LL;
    goto LABEL_43;
  }
  v17 = v39;
  v18 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v17 + 384LL))(
                        v17,
                        v41,
                        string,
                        &v38);
  v11 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 774LL;
    goto LABEL_43;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 56LL))(v38, &v44);
  v11 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 775LL;
    goto LABEL_43;
  }
  v19 = 0;
  if ( !v44 )
    goto LABEL_21;
  while ( 1 )
  {
    v40 = 0LL;
    v43 = 0LL;
    v37[0] = 1;
    v27 = v38;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v27 + 48LL))(v27, v19, &v40);
    v11 = v28;
    if ( v28 < 0 )
    {
      v35 = 784LL;
      goto LABEL_65;
    }
    v28 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v40 + 176LL))(v40, v37);
    v11 = v28;
    if ( v28 < 0 )
    {
      v35 = 786LL;
      goto LABEL_65;
    }
    if ( !v37[0] )
      break;
LABEL_52:
    Windows::Internal::String::~String((Windows::Internal::String *)&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    if ( ++v19 >= v44 )
      goto LABEL_21;
  }
  v28 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 192LL))(v40, &v43);
  v11 = v28;
  if ( v28 < 0 )
  {
    v35 = 790LL;
LABEL_65:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v35,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v28,
      v36);
    Windows::Internal::String::~String((Windows::Internal::String *)&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    goto LABEL_22;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v43, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) != 2 )
    goto LABEL_52;
  Windows::Internal::String::~String((Windows::Internal::String *)&v43);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  *(_QWORD *)v45 = 0LL;
  v37[0] = 0;
  v30 = v39;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
  if ( WindowsCreateStringReference(L"DVROptOut", 9u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v31 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, _QWORD, int *))(*(_QWORD *)v30 + 296LL))(
          v30,
          v41,
          string,
          0LL,
          v45);
  if ( v31 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x326,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v31);
  if ( *(_QWORD *)v45 )
  {
    v32 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)v45 + 272LL))(*(_QWORD *)v45, v37);
    if ( v32 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32A,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v32);
  }
  v33 = v37[0] == 0;
  *a3 = v37[0] == 0;
  updated = IsGameManager::UpdateGameConfigStoreForStoreApp(v50, (const unsigned __int16 *)a2, !v33);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x330,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)updated);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
LABEL_21:
  v11 = 0;
LABEL_22:
  if ( v6 )
    WindowsDeleteString(v6);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    pv = 0LL;
  }
  v47 = 0LL;
  v48 = 0LL;
  v20 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)v11;
}
