/*
 * XREFs of ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z @ 0x18021F4B4
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800B7F04 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?TryGetRegistryRootLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@PEAUIShellItem@@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x1802E2938 (-TryGetRegistryRootLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameR.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??0PiiSafeFolderList@@QEAA@XZ @ 0x1802DB684 (--0PiiSafeFolderList@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAA@XZ @ 0x1802DB9A0 (--1Completer@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAA@XZ.c)
 */

LPVOID __fastcall wil::details::static_lazy<PiiSafeFolderList>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  LPVOID v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`PiiSafeFolderList::Instance'::`2'::wrapper, 0, &v7, &v6) && v7 )
  {
    v4 = &`PiiSafeFolderList::Instance'::`2'::wrapper;
    v6 = &unk_180727D80;
    memset_0(&unk_180727D80, 0, 0x5A8uLL);
    PiiSafeFolderList::PiiSafeFolderList((PiiSafeFolderList *)&unk_180727D80);
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<PiiSafeFolderList>::Completer::~Completer(&v4);
  }
  return v6;
}
