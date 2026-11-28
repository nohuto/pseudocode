/*
 * XREFs of ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x18044CA64
 * Callers:
 *     ?OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18044B970 (-OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _IShellItem_ExecuteAsync(IUnknown *a1, const unsigned __int16 *a2)
{
  HRESULT Error; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  Error = SHGetIDListFromObject(a1, &ppidl);
  if ( Error >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpVerb = 0LL;
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 1064972;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)Error;
}
