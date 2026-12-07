/*
 * XREFs of ?SetValue@InProcPropertyStore@Util@@UEAAX_KAEBUhstring@winrt@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$check_win32@K@winrt@@YAXKAEBUslim_source_location@impl@0@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CreateKeyForHwnd@Util@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_J@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall Util::InProcPropertyStore::SetValue(
        Util::InProcPropertyStore *this,
        __int64 a2,
        const struct winrt::hstring *a3,
        const struct winrt::hstring *a4)
{
  const WCHAR *v6; // rax
  __int64 v7; // rdx
  const BYTE *lpData; // r8
  unsigned __int32 v9; // eax
  const WCHAR *v10; // rax
  int v11; // [rsp+30h] [rbp-28h] BYREF
  __int128 v12; // [rsp+38h] [rbp-20h]
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  Util::CreateKeyForHwnd(&hKey, a2);
  if ( *(_QWORD *)a4 )
  {
    v11 = 0;
    v12 = 0LL;
    winrt::hstring::c_str(a4);
    v6 = winrt::hstring::c_str(a3);
    v9 = RegSetValueExW(hKey, v6, 0, 1u, lpData, 2 * *(_DWORD *)(v7 + 4));
LABEL_6:
    winrt::check_win32<unsigned long>((winrt::impl *)v9, (__int64)&v11);
    goto LABEL_7;
  }
  v10 = winrt::hstring::c_str(a3);
  v9 = RegDeleteValueW(hKey, v10);
  if ( v9 && v9 != 2 )
  {
    v11 = 0;
    v12 = 0LL;
    goto LABEL_6;
  }
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
}
