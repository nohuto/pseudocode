/*
 * XREFs of ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18028F408
 * Callers:
 *     BBPurgeAll @ 0x18028F5F4 (BBPurgeAll.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180209728 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall _GetOneRecycleItem(struct IRecycle *a1, struct IShellItem **a2)
{
  void *v4; // rcx
  HRESULT v5; // ebx
  int v6; // eax
  PCWSTR *v7; // rdi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v5 = (*(__int64 (__fastcall **)(struct IRecycle *, __int64, __int64 *))(*(_QWORD *)a1 + 120LL))(a1, 64LL, &v10);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v6 = CTCoAllocPolicy::Alloc(v4, 1, 0x20uLL, &pv);
    v7 = (PCWSTR *)pv;
    v5 = v6;
    if ( v6 >= 0 )
    {
      LODWORD(pv) = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, PCWSTR *, LPVOID *))(*(_QWORD *)v10 + 24LL))(
             v10,
             1LL,
             v7,
             &pv)
        || (_DWORD)pv != 1 )
      {
        v5 = -2147467259;
      }
      else
      {
        v5 = SHCreateItemFromParsingName(v7[3], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
        UnInitDeletedItem((LPVOID *)v7);
      }
    }
    CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return (unsigned int)v5;
}
