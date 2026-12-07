/*
 * XREFs of ?LoadDataFromStateRepository@@YAJPEBGPEAUPER_APPLICATION_DATA@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8f57164c75fe082189e2647ffb9ef0fb___::Run
 * Callees:
 *     ??$GetActivationFactory@UIApplicationStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?GetLocalizedDisplayNameForApp@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall LoadDataFromStateRepository(PCWSTR sourceString, HSTRING *a2)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, HSTRING, struct Windows::Internal::StateRepository::IApplication **); // r15
  unsigned __int64 v6; // rdi
  unsigned int v7; // eax
  UINT32 v8; // edx
  HRESULT v9; // eax
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  int LocalizedDisplayNameForApp; // eax
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  HRESULT v16; // eax
  int v17; // [rsp+20h] [rbp-88h]
  _BYTE v18[8]; // [rsp+30h] [rbp-78h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v19; // [rsp+38h] [rbp-70h] BYREF
  __int64 v20; // [rsp+40h] [rbp-68h] BYREF
  const unsigned __int16 *v21; // [rsp+48h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-58h] BYREF
  HSTRING string; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v21 = sourceString;
  try
  {
    wil::GetActivationFactory<Windows::Internal::StateRepository::IApplicationStatics>(&v20);
    v19 = 0LL;
    v4 = v20;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, struct Windows::Internal::StateRepository::IApplication **))(*(_QWORD *)v20 + 240LL);
    string = 0LL;
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( sourceString[v6] );
    if ( v6 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    }
    else
    {
      v7 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
      v8 = v7 - 1;
      if ( (unsigned int)v6 < v7 )
      {
        v8 = v6;
      }
      v9 = WindowsCreateStringReference(sourceString, v8, &hstringHeader, &string);
      if ( v9 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
        __debugbreak();
      }
      v10 = v5(v4, 0LL, string, &v19);
      v11 = retaddr;
      if ( v10 >= 0 )
      {
        WindowsDeleteString(*a2);
        *a2 = 0LL;
        LocalizedDisplayNameForApp = GetLocalizedDisplayNameForApp(v19, a2);
        if ( LocalizedDisplayNameForApp < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            118LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
            (const char *)(unsigned int)LocalizedDisplayNameForApp);
          v16 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(a2, &v21);
          if ( v16 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              121LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
              (const char *)(unsigned int)v16);
          }
        }
        v18[0] = 0;
        v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *, _BYTE *))(*(_QWORD *)v19 + 104LL))(
                v19,
                v18);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            125LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
            (const char *)(unsigned int)v13);
        }
        else
        {
          *((_BYTE *)a2 + 26) = v18[0] != 0;
        }
        if ( v19 )
        {
          (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        if ( v20 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v11,
      116LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v10,
      v17);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84,
                           (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                           v14);
  }
  return result;
}
