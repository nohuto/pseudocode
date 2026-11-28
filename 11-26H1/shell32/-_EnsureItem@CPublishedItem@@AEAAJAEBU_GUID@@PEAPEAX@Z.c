/*
 * XREFs of ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AF930
 * Callers:
 *     ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AC4A0 (-GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1804AEA60 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     INamedPropertyStore_GetString @ 0x1801F4274 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ @ 0x1804AFB54 (-_EnsureMachineName@CPublishBase@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::_EnsureItem(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  void **v3; // r14
  __int64 *v7; // rcx
  int String; // ebx
  const WCHAR *v9; // rdi
  PCWSTR pszPath; // [rsp+30h] [rbp-258h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-248h] BYREF

  v3 = (void **)((char *)this + 72);
  if ( *((_QWORD *)this + 9) )
    return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  v7 = (__int64 *)*((_QWORD *)this + 5);
  pszPath = 0LL;
  String = INamedPropertyStore_GetString(v7, (__int64)L"p", (PWSTR *)&pszPath);
  if ( String >= 0 )
  {
    v9 = pszPath;
    if ( *pszPath == 92 && pszPath[1] != 92 )
    {
      String = CPublishBase::_EnsureMachineName((CPublishedItem *)((char *)this + 16));
      if ( String < 0 )
        goto LABEL_10;
      String = StringCchPrintfW(v13, 0x104uLL, L"\\\\%s%s", *((_QWORD *)this + 6), pszPath);
      if ( String < 0 )
        goto LABEL_10;
      v9 = v13;
    }
    ppbc = 0LL;
    String = CreateBindCtx(0, &ppbc);
    if ( String >= 0 )
    {
      String = SHCreateItemFromParsingName(v9, ppbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v3);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
LABEL_10:
    CoTaskMemFree((LPVOID)pszPath);
    if ( String >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  }
  return (unsigned int)String;
}
