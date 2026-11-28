/*
 * XREFs of ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x1800387D0
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z @ 0x180038AC4 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051560 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180051E04 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18007C83C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IsGameManager::GetKGLLocationForApp(
        IsGameManager *this,
        CallerIdentity *a2,
        const WCHAR *a3,
        struct Windows::Internal::String *a4)
{
  HSTRING v7; // rdi
  _QWORD *v8; // rax
  HRESULT ActivationFactory; // eax
  int v10; // esi
  unsigned __int16 **v11; // r8
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rdi
  __int64 v14; // rdi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING v19; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v23; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h]
  __int64 v26; // [rsp+68h] [rbp-A0h]
  _QWORD v27[2]; // [rsp+70h] [rbp-98h] BYREF
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszPathOut[520]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v27[1] = -2LL;
  v22 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  v19 = 0LL;
  v8 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                   &string,
                   L"Windows.Internal.StateRepository.Package");
  ActivationFactory = RoGetActivationFactory(*v8, &GUID_866d8ab1_f714_4bb9_bf47_068f4c8ea4dd, &v22);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v17 = 611LL;
LABEL_37:
    v16 = (unsigned int)ActivationFactory;
    goto LABEL_38;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v25 = -1LL;
  v26 = -1LL;
  ActivationFactory = CallerIdentity::GetPackageFullNameFromAppId(a2, (const unsigned __int16 *)&v24, v11);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v17 = 613LL;
    goto LABEL_37;
  }
  if ( v24 )
  {
    v10 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v23, v24);
    v7 = v23;
  }
  else
  {
    v10 = -2147467261;
  }
  if ( v10 >= 0 )
  {
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v22 + 400LL))(
                          v22,
                          0LL,
                          v7,
                          &v21);
    v10 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v17 = 616LL;
    }
    else
    {
      if ( WindowsCreateStringReference(
             L"Windows.Internal.StateRepository.PackageLocation",
             0x30u,
             &hstringHeader,
             &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      ActivationFactory = RoGetActivationFactory(string, &GUID_8cdb0c35_0014_4555_914b_0d253ee4fcae, &v18);
      v10 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v17 = 618LL;
      }
      else
      {
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 88LL))(
                              v18,
                              v21,
                              &v20);
        v10 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          v17 = 620LL;
        }
        else
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 144LL))(v20, &v19);
          v10 = ActivationFactory;
          if ( ActivationFactory < 0 )
          {
            v17 = 622LL;
          }
          else
          {
            StringRawBuffer = WindowsGetStringRawBuffer(v19, 0LL);
            if ( a3 )
            {
              ActivationFactory = PathCchCombine(pszPathOut, 0x208uLL, StringRawBuffer, a3);
              v10 = ActivationFactory;
              if ( ActivationFactory < 0 )
              {
                v17 = 626LL;
              }
              else
              {
                ActivationFactory = Windows::Internal::String::_InitializeHelper(
                                      a4,
                                      (const unsigned __int16 *)pszPathOut);
                v10 = ActivationFactory;
                if ( ActivationFactory >= 0 )
                {
LABEL_15:
                  v10 = 0;
                  goto LABEL_16;
                }
                v17 = 628LL;
              }
            }
            else
            {
              v27[0] = StringRawBuffer;
              ActivationFactory = Windows::Internal::String::Initialize<unsigned short const *>(a4, v27);
              v10 = ActivationFactory;
              if ( ActivationFactory >= 0 )
                goto LABEL_15;
              v17 = 632LL;
            }
          }
        }
      }
    }
    goto LABEL_37;
  }
  v16 = (unsigned int)v10;
  v17 = 615LL;
LABEL_38:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v16,
    v18);
LABEL_16:
  if ( v19 )
    WindowsDeleteString(v19);
  if ( v7 )
    WindowsDeleteString(v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v13 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)v10;
}
