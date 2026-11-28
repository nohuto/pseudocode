/*
 * XREFs of CreateItemFromLink @ 0x18040C6E8
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18045C9A0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateItemFromLink(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v4; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)a1 + 32LL))(a1, &pidl);
  if ( v4 )
  {
    if ( v4 >= 0 )
      return (unsigned int)-2147467259;
  }
  else
  {
    v4 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v4;
}
