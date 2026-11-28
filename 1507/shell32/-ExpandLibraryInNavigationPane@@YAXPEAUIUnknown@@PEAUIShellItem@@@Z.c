/*
 * XREFs of ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804D4054
 * Callers:
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1804D7330 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall ExpandLibraryInNavigationPane(struct IUnknown *a1, struct IShellItem *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( IUnknown_QueryService(a1, &IID_INameSpaceTreeControl, &GUID_028212a3_b627_47e9_8856_c14265554e4f, &ppvOut) < 0 )
      ((void (__fastcall *)(struct IUnknown *, GUID *, void **))a1->lpVtbl->QueryInterface)(
        a1,
        &GUID_028212a3_b627_47e9_8856_c14265554e4f,
        &ppvOut);
    if ( ppvOut )
    {
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
      if ( (*(int (__fastcall **)(void *, struct IShellItem *, __int64, __int64))(*(_QWORD *)ppvOut + 88LL))(
             ppvOut,
             a2,
             2LL,
             2LL) >= 0 )
        (*(void (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)ppvOut + 128LL))(ppvOut, a2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
}
