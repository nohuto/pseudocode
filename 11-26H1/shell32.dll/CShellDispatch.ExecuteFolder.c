/*
 * XREFs of ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z
 * Callers:
 *     ?Explore@CShellDispatch@@UEAAJUtagVARIANT@@@Z
 *     ?Open@CShellDispatch@@UEAAJUtagVARIANT@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VariantToIDList
 */

__int64 __fastcall CShellDispatch::ExecuteFolder(
        CShellDispatch *this,
        struct tagVARIANT *a2,
        const unsigned __int16 *a3)
{
  BOOL v5; // ebx
  int v6; // eax
  struct _ITEMIDLIST_ABSOLUTE *v8; // [rsp+20h] [rbp-39h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF

  if ( *((_DWORD *)this + 4) )
  {
    return -2147024891;
  }
  else
  {
    *(_QWORD *)&pExecInfo.cbSize = 112LL;
    memset_0(&pExecInfo.hwnd, 0, 0x68uLL);
    v8 = 0LL;
    v6 = VariantToIDList((__int64)a2, &v8);
    v5 = 1;
    if ( v6 >= 0 )
    {
      pExecInfo.lpIDList = v8;
      pExecInfo.fMask = 4;
      pExecInfo.nShow = 1;
      pExecInfo.lpVerb = a3;
      v5 = !ShellExecuteExW(&pExecInfo);
      ILFree((LPITEMIDLIST)pExecInfo.lpIDList);
    }
  }
  return v5;
}
