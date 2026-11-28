/*
 * XREFs of ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045D100
 * Callers:
 *     ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045B0A0 (-GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18045C9A0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     INamedPropertyStore_GetString @ 0x1801297F0 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ @ 0x18045D2F8 (-_EnsureMachineName@CPublishBase@@IEAAJXZ.c)
 */

__int64 __fastcall CPublishedItem::_EnsureItem(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  void **v3; // r14
  int String; // esi
  const WCHAR *v8; // rbx
  PCWSTR pszPath; // [rsp+30h] [rbp-258h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF

  v3 = (void **)((char *)this + 72);
  if ( *((_QWORD *)this + 9) )
    return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  String = INamedPropertyStore_GetString(*((_QWORD *)this + 5), (__int64)L"p", (PWSTR *)&pszPath);
  if ( String >= 0 )
  {
    v8 = pszPath;
    if ( *pszPath == 92 && pszPath[1] != 92 )
    {
      String = CPublishBase::_EnsureMachineName((CPublishedItem *)((char *)this + 16));
      if ( String < 0 )
        goto LABEL_10;
      String = StringCchPrintfW(v12, 260LL, L"\\\\%s%s", *((_QWORD *)this + 6), pszPath);
      if ( String < 0 )
        goto LABEL_10;
      v8 = v12;
    }
    String = CreateBindCtx(0, &ppbc);
    if ( String >= 0 )
    {
      String = SHCreateItemFromParsingName(v8, ppbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v3);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
LABEL_10:
    CoTaskMemFree((LPVOID)pszPath);
    if ( String >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  }
  return (unsigned int)String;
}
