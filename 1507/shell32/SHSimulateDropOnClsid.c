/*
 * XREFs of SHSimulateDropOnClsid @ 0x18020F050
 * Callers:
 *     ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18023B55C (-_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B61B0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHSimulateDropWithSite @ 0x1804EA200 (SHSimulateDropWithSite.c)
 */

__int64 __fastcall SHSimulateDropOnClsid(const struct _GUID *a1, unsigned __int8 a2, IUnknown *a3)
{
  int Instance; // esi
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF

  Instance = SHExtCoCreateInstance(a1, 0LL, 0x17u, a2, &GUID_00000122_0000_0000_c000_000000000046, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    Instance = SHSimulateDropWithSite(punk, 0LL, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Instance;
}
