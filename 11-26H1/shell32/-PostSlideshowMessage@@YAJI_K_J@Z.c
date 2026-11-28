/*
 * XREFs of ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x18023FE34
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180106A00 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall PostSlideshowMessage()
{
  HWND ShellWindow; // rax

  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
    return -2147467259;
  if ( PostMessageW(ShellWindow, 0x532u, 3uLL, 0LL) )
    return 0;
  return ResultFromKnownLastError();
}
