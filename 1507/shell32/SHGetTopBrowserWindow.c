/*
 * XREFs of SHGetTopBrowserWindow @ 0x180507670
 * Callers:
 *     ?_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z @ 0x1802BF124 (-_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTopBrowserWindow@CSFToolbar@@IEAAJPEAPEAUHWND__@@@Z @ 0x18053F710 (-_GetTopBrowserWindow@CSFToolbar@@IEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHGetTopBrowserWindow(IUnknown *a1, __int64 a2)
{
  HRESULT v3; // esi
  void *v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_00000114_0000_0000_c000_000000000046,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
