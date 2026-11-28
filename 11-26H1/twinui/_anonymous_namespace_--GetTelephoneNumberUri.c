/*
 * XREFs of _anonymous_namespace_::GetTelephoneNumberUri @ 0x180120644
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x18011FC70 (_anonymous_namespace_--CastCallTelephone.c)
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x180121510 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall anonymous_namespace_::GetTelephoneNumberUri(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        _QWORD *a2)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+60h] [rbp+20h] BYREF
  HSTRING string; // [rsp+68h] [rbp+28h] BYREF
  HSTRING v18; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v16 = 0LL;
  v5 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v6 = v5(a1, &GUID_c2df14c7_30eb_41c6_b3bc_5b1694f9dab3, &v16);
  if ( v6 >= 0 )
  {
    v7 = v16;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 48LL);
    WindowsDeleteString(0LL);
    v18 = 0LL;
    v6 = v8(v7, &v18);
    if ( v6 >= 0 )
    {
      v9 = v16;
      v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 56LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = v10(v9, &string);
      if ( v6 >= 0 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)&v13,
               L"tel:%s",
               StringRawBuffer);
        if ( v6 >= 0 )
        {
          *a2 = v13;
          v13 = 0LL;
          v15 = 0LL;
          v14 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v18);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  return (unsigned int)v6;
}
