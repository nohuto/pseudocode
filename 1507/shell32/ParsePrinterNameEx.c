/*
 * XREFs of ParsePrinterNameEx @ 0x180019804
 * Callers:
 *     Printjob_GetPidl @ 0x180019770 (Printjob_GetPidl.c)
 *     Printer_AddPrinterPropPages @ 0x180201790 (Printer_AddPrinterPropPages.c)
 *     Printer_LoadIconsW @ 0x1802018D0 (Printer_LoadIconsW.c)
 *     Printers_RegisterWindowW @ 0x1802019F0 (Printers_RegisterWindowW.c)
 *     SHInvokePrinterCommandW @ 0x180201BE0 (SHInvokePrinterCommandW.c)
 * Callees:
 *     Printers_CreateBindInfo @ 0x180019900 (Printers_CreateBindInfo.c)
 *     sub_180019A2C @ 0x180019A2C (sub_180019A2C.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ParsePrinterNameEx(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  HRESULT v6; // esi
  LPBC ppbc; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF

  v6 = Printers_CreateBindInfo((int)&v9, a4, 1, 0, &v9);
  if ( v6 >= 0 )
  {
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"PrintersBindInfo",
             v9);
      if ( v6 >= 0 )
        v6 = sub_180019A2C(a1, a2, ppbc);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
