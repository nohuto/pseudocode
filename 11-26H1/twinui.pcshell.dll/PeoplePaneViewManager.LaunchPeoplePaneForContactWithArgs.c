/*
 * XREFs of ?LaunchPeoplePaneForContactWithArgs@PeoplePaneViewManager@@AEAAJPEBG0@Z
 * Callers:
 *     _lambda_91d4bb5687896a57b5c87178e909e955_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7fb9612d56c38ad7e5408bc8614da1f___::Run
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetAppId@PeoplePaneViewManager@@CAPEBGXZ
 *     ?TrySendFocusToTray@PeoplePaneViewManager@@AEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PeoplePaneViewManager::LaunchPeoplePaneForContactWithArgs(
        PeoplePaneViewManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT v8; // eax
  PeoplePaneViewManager *v9; // rcx
  __int64 v10; // rdx
  BOOL v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  wil::details::in1diag3 *v15; // rcx
  LPVOID v16; // rbx
  __int64 (__fastcall *v17)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD, PeoplePaneViewManager **); // rdi
  const unsigned __int16 *AppId; // rax
  _QWORD v20[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  PeoplePaneViewManager *v22; // [rsp+70h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF

  v22 = this;
  memset(v20, 0, 24);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
         v20,
         (__int64)L"Windows.Internal.ShellExperience.PeoplePane",
         0x2BuLL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 249LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_21;
  }
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
         v20,
         (__int64)L" ",
         1uLL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 250LL;
    goto LABEL_5;
  }
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v20, (__int64)a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 251LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           v20,
           (__int64)L" ",
           1uLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 255LL;
      goto LABEL_5;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v20, (__int64)a3);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 256LL;
      goto LABEL_5;
    }
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_ApplicationActivationClient, 0LL, 1u, &GUID_2e941141_7f97_4756_ba1d_9decde894a3d, &ppv);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v11 = PeoplePaneViewManager::TrySendFocusToTray(v9);
    v15 = retaddr;
    if ( !v11 )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x10A,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        v14);
    }
    LODWORD(v22) = 0;
    v16 = ppv;
    v17 = *(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD, PeoplePaneViewManager **))(*(_QWORD *)ppv + 24LL);
    AppId = PeoplePaneViewManager::s_GetAppId((__int64)v15, v12, v13, (unsigned int)v14);
    v8 = v17(v16, AppId, v20[0], 0LL, &v22);
    v6 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v6 = 0;
      goto LABEL_21;
    }
    v10 = 273LL;
  }
  else
  {
    v10 = 264LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  return v6;
}
