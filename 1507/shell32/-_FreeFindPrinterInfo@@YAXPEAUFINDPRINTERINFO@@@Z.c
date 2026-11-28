/*
 * XREFs of ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x180529568
 * Callers:
 *     ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z @ 0x180528840 (-FindPrinter@CShellDispatch@@UEAAJPEAG00@Z.c)
 *     ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x180529400 (-_FindPrinterThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 */

void __fastcall _FreeFindPrinterInfo(LPWSTR *hMem)
{
  if ( hMem )
  {
    g_pfn_Str_SetPtrW(hMem, 0LL);
    g_pfn_Str_SetPtrW(hMem + 1, 0LL);
    g_pfn_Str_SetPtrW(hMem + 2, 0LL);
    LocalFree(hMem);
  }
}
