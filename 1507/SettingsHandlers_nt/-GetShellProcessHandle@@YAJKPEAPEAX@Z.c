/*
 * XREFs of ?GetShellProcessHandle@@YAJKPEAPEAX@Z @ 0x1802070B0
 * Callers:
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180206BD0 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetShellProcessHandle(DWORD a1, void **a2)
{
  unsigned int v2; // ebx
  HWND ShellWindow; // rax
  HANDLE v6; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp+8h] BYREF

  dwProcessId = a1;
  v2 = 0;
  *a2 = 0LL;
  ShellWindow = GetShellWindow();
  if ( !ShellWindow || !GetWindowThreadProcessId(ShellWindow, &dwProcessId) )
    return 2147500037LL;
  v6 = OpenProcess(0x80u, 0, dwProcessId);
  *a2 = v6;
  if ( !v6 )
    return (unsigned int)-2147467259;
  return v2;
}
