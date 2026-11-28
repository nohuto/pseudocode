/*
 * XREFs of ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180296310
 * Callers:
 *     <none>
 * Callees:
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     ShellExecCmdLine @ 0x180243300 (ShellExecCmdLine.c)
 */

__int64 __fastcall CDrivesDefragmentCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rdi
  HWND phwnd; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = (const WCHAR *)(this + 8);
  if ( *((_WORD *)this + 32) )
  {
    GetWindowFromSite(*(this - 1), &phwnd);
    return (unsigned int)ShellExecCmdLine(phwnd, v4, 0LL, 1, 0, 3u);
  }
  return v3;
}
