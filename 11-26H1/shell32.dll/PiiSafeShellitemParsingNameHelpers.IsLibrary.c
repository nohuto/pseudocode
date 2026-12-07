/*
 * XREFs of PiiSafeShellitemParsingNameHelpers::IsLibrary
 * Callers:
 *     ?TryGetRegistryRootLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@PEAUIShellItem@@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall PiiSafeShellitemParsingNameHelpers::IsLibrary(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int (__fastcall *v2)(_QWORD, GUID *, __int64 *); // rbx
  bool v3; // bl
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v2 = **a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  v3 = 0;
  if ( v2(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v5) >= 0 )
  {
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v5 + 112LL))(
           v5,
           &PKEY_NamespaceCLSID,
           &v6) >= 0
      && _(&v6, qword_180661070) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v3;
}
