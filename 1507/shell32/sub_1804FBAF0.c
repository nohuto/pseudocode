/*
 * XREFs of sub_1804FBAF0 @ 0x1804FBAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IsNamedWindow @ 0x180582748 (IsNamedWindow.c)
 */

char __fastcall sub_1804FBAF0(IUnknown *a1)
{
  HWND phwnd; // [rsp+40h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+20h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0
    && IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd) >= 0
    && (unsigned int)IsNamedWindow(phwnd, L"ShellTabWindowClass") )
  {
    PostMessageW(phwnd, 0x40Au, 0LL, 0LL);
    PostMessageW(phwnd, 0x111u, 0xA220uLL, 0LL);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return 1;
}
