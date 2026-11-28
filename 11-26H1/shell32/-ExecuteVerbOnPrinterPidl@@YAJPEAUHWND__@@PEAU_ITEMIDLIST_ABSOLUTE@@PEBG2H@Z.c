/*
 * XREFs of ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x1802D1BAC
 * Callers:
 *     SHInvokePrinterCommandW @ 0x1802D2E70 (SHInvokePrinterCommandW.c)
 * Callees:
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

signed int __fastcall ExecuteVerbOnPrinterPidl(
        HWND a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-A8h] BYREF

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpVerb = a3;
  pExecInfo.hwnd = a1;
  pExecInfo.lpParameters = a4;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = a5 != 0 ? 268 : 1048588;
  pExecInfo.lpIDList = a2;
  if ( ShellExecuteExW(&pExecInfo) )
    return 0;
  else
    return ResultFromLastError();
}
