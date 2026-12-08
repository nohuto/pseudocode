/*
 * XREFs of ?_LoadRequest@CAuthenticationManager@@AEAAJXZ
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAuthenticationManager::_LoadRequest(CAuthenticationManager *this)
{
  LPVOID *v1; // r15
  _WORD *v2; // rax
  int ActivationFactory; // edi
  const wchar_t *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, PVOID, __int64 *); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rbx
  __int64 v13; // [rsp+30h] [rbp-49h] BYREF
  __int64 v14; // [rsp+38h] [rbp-41h] BYREF
  __int64 v15; // [rsp+40h] [rbp-39h] BYREF
  BYTE *v16[3]; // [rsp+48h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-19h] BYREF
  __int64 v18; // [rsp+78h] [rbp-1h]
  HSTRING_HEADER v19; // [rsp+80h] [rbp+7h] BYREF

  v1 = (LPVOID *)((char *)this + 64);
  v2 = (_WORD *)*((_QWORD *)this + 8);
  ActivationFactory = 0;
  if ( !v2 || !*v2 || !*((_QWORD *)this + 5) )
  {
    v14 = 0LL;
    memset(v16, 0, sizeof(v16));
    v5 = L"windowssearch.com";
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                v16,
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                L"SearchAuthSignIn") >= 0 )
    {
      v5 = (const wchar_t *)v16[0];
    }
    ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          v1,
                          (__int64)v5,
                          (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    if ( ActivationFactory >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
        0x46u,
        0x45u);
      v6 = v18;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      ActivationFactory = RoGetActivationFactory(v6, (__int64)&GUID_bebb0a08_9e73_4077_9614_08614c0bc245, (__int64)&v14);
      if ( ActivationFactory >= 0 )
      {
        v7 = v14;
        v13 = 0LL;
        v8 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *))(*(_QWORD *)v14 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &hstringHeader,
                      (const WCHAR **)&CAuthenticationManager::c_pszAuthPolicy)[1].Reserved.Reserved1;
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)v1);
        ActivationFactory = v8(v7, v10[1].Reserved.Reserved1, Reserved1, &v13);
        if ( ActivationFactory >= 0 )
        {
          v11 = v13;
          if ( *((_QWORD *)this + 5) != v13 )
          {
            if ( v13 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
            }
            v15 = *((_QWORD *)this + 5);
            *((_QWORD *)this + 5) = v11;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  return (unsigned int)ActivationFactory;
}
