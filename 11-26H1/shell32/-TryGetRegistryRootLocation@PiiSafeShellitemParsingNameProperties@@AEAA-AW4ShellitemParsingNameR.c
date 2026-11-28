/*
 * XREFs of ?TryGetRegistryRootLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@PEAUIShellItem@@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x1802E2938
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800530D8 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z @ 0x18021F4B4 (-get@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z.c)
 *     PiiSafeShellitemParsingNameHelpers::IsLibrary @ 0x1802E05A8 (PiiSafeShellitemParsingNameHelpers--IsLibrary.c)
 */

char __fastcall PiiSafeShellitemParsingNameProperties::TryGetRegistryRootLocation(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        LPCITEMIDLIST *a3)
{
  char *v5; // rax
  char *v6; // rbx
  char *v7; // rdi
  const ITEMIDLIST *v8; // rcx

  v5 = (char *)wil::details::static_lazy<PiiSafeFolderList>::get(
                 a1,
                 _lambda_8a5fbf835690efcf02570e7e9326c5fe_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    v6 = v5 + 800;
    v7 = v5 + 1040;
    while ( v6 != v7 )
    {
      v8 = (const ITEMIDLIST *)*((_QWORD *)v6 + 1);
      if ( v8 && ILIsEqual(v8, *a3) )
      {
        LOBYTE(v5) = *v6;
        if ( *v6 )
          return (char)v5;
        break;
      }
      v6 += 16;
    }
    LOBYTE(v5) = PiiSafeShellitemParsingNameHelpers::IsLibrary(a2) ? -126 : 1;
  }
  return (char)v5;
}
