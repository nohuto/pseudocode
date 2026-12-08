/*
 * XREFs of ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z
 * Callees:
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     INamedPropertyStore_GetString
 */

__int64 __fastcall CPublishedItem::_EnsureItem(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  void **v3; // r14
  struct INamedPropertyStore *v7; // rcx
  int String; // ebx
  const WCHAR *v9; // rdi
  PCWSTR pszPath; // [rsp+30h] [rbp-258h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-248h] BYREF

  v3 = (void **)((char *)this + 72);
  if ( *((_QWORD *)this + 9) )
  {
    return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  }
  v7 = (struct INamedPropertyStore *)*((_QWORD *)this + 5);
  pszPath = 0LL;
  String = INamedPropertyStore_GetString(v7, (__int64)L"p", (PWSTR *)&pszPath);
  if ( String >= 0 )
  {
    v9 = pszPath;
    if ( *pszPath == 92 && pszPath[1] != 92 )
    {
      String = CPublishBase::_EnsureMachineName((CPublishedItem *)((char *)this + 16));
      if ( String < 0 )
      {
        goto LABEL_10;
      }
      String = StringCchPrintfW(v13, 0x104uLL, L"\\\\%s%s", *((_QWORD *)this + 6), pszPath);
      if ( String < 0 )
      {
        goto LABEL_10;
      }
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
    {
      return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
    }
  }
  return (unsigned int)String;
}
