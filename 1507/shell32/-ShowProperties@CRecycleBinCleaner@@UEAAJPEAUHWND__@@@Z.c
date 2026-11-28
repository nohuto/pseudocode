/*
 * XREFs of ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x180301260
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     SHCloneSpecialIDList @ 0x18014F070 (SHCloneSpecialIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CRecycleBinCleaner::ShowProperties(CRecycleBinCleaner *this, HWND a2)
{
  LPITEMIDLIST v3; // rbx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v3 = SHCloneSpecialIDList(a2, 10, 1);
  if ( v3 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.hwnd = a2;
    pExecInfo.lpVerb = L"open";
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 4;
    pExecInfo.lpIDList = v3;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(v3);
  }
  return 0LL;
}
